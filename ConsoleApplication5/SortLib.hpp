#pragma once

#include <vector>
#include <functional>  
#include <random>
#include <cstddef>

using namespace std;

namespace sortlib {

    template<typename T>
    using Comp = function<bool(const T&, const T&)>;

    template<typename T>
    Comp<T> ascendente() {
        return [](const T& a, const T& b) { return a < b; };
    }

    template<typename T>
    Comp<T> descendente() {
        return [](const T& a, const T& b) { return a > b; };
    }

    template<typename T>
    void fisherYates(vector<T>& v, unsigned long long seed = 0) {
        if (v.size() < 2) return;

        mt19937_64 rng;
        if (seed == 0) {
            random_device rd;
            rng.seed(rd());
        }
        else {
            rng.seed(seed);
        }

        for (size_t i = v.size() - 1; i > 0; --i) {
            uniform_int_distribution<size_t> dist(0, i);
            size_t j = dist(rng);
            swap(v[i], v[j]);
        }
    }

    template<typename T, typename Compare>
    void exchangeSort(vector<T>& v, Compare comp) {
        int n = (int)(v.size());
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (comp(v[j], v[i])) {   
                    swap(v[i], v[j]);
                }
            }
        }
    }

    template<typename T, typename Compare>
    void bubbleSort(vector<T>& v, Compare comp, int& times) {
        int n = (int)(v.size());
        for (int i = 0; i < n - 1; i++) {
            bool huboSwap = false;
            for (int j = 0; j < n - 1 - i; j++) {
                if (comp(v[j + 1], v[j])) {    
                    swap(v[j], v[j + 1]);
                    times += 1;
                    huboSwap = true;
                }
            }
            if (!huboSwap) break;   
        }
    }


    template<typename T, typename Compare>
    void selectionSort(vector<T>& v, Compare comp) {
        int n = (int)(v.size());
        for (int i = 0; i < n - 1; i++) {
            int minIdx = i;
            for (int j = i + 1; j < n; j++) {
                if (comp(v[j], v[minIdx])) { 
                    minIdx = j;
                }
            }
            if (minIdx != i) swap(v[i], v[minIdx]);
        }
    }


    template<typename T, typename Compare>
    void insertionSort(vector<T>& v, Compare comp) {
        int n = (int)(v.size());
        for (int i = 1; i < n; i++) {
            T key = v[i];     
            int j = i - 1;
            while (j >= 0 && comp(key, v[j])) {
                v[j + 1] = v[j];
                j--;
            }
            v[j + 1] = key;
        }
    }

    template<typename T, typename Compare>
    void shellSort(vector<T>& v, Compare comp) {
        int n = (int)(v.size());
        for (int gap = n / 2; gap > 0; gap /= 2) {
            for (int i = gap; i < n; i++) {
                T key = v[i];
                int j = i;
                while (j >= gap && comp(key, v[j - gap])) {
                    v[j] = v[j - gap];
                    j -= gap;
                }
                v[j] = key;
            }
        }
    }

}