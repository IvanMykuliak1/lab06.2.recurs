#include <iostream>
#include <iomanip>
#include <vector>

//виводить вектор на екран
void print_vector(int i, std::vector<int>& vector) {
    if (i == vector.size()) {
        std::cout << std::endl; 
        return;
    }
    std::cout << vector[i] << std::setw(4); 
    print_vector(i + 1, vector); 
}


//рекурс. пошук максимального елемента 
int get_max_element_index_recursive(int i, int current_max_index, std::vector<int>& vector)
{
    if (i == vector.size()) {
        return current_max_index; 
    }

    //пор. поточ. елемент з макс.
    if (vector[i] > vector[current_max_index]) { 
        return get_max_element_index_recursive(i + 1, i, vector);
    }
    else {
        return get_max_element_index_recursive(i + 1, current_max_index, vector);
    }
}


//знах. мін. елемент
int get_min_element_index_recursive(int i, int current_min_index, std::vector<int>& vector)
{
    if (i == vector.size()) {
        return current_min_index; 
    }

    //пор. поточ. елемент з мін.
    if (vector[i] < vector[current_min_index]) {
        return get_min_element_index_recursive(i + 1, i, vector);
    }
    else {

        return get_min_element_index_recursive(i + 1, current_min_index, vector);
    }
}
   

//обч. суму індексів
int get_indices_sum(int& a, int& b) {
    return (a + b);
}

int main() {
    std::vector<int> numbers = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };

    print_vector(0, numbers);

    if (numbers.empty()) {
        std::cout << "Vector is empty" << std::endl;
        return 1;
    }

    int max_index = get_max_element_index_recursive(0, 0, numbers);
    int min_index = get_min_element_index_recursive(0, 0, numbers);

    std::cout << "Max index of massive: " << max_index << std::endl;
    std::cout << "Min index of massive: " << min_index << std::endl;

    int sum = get_indices_sum(max_index, min_index);
    std::cout << "Sum of indices: " << sum << std::endl;

    return 0;
}