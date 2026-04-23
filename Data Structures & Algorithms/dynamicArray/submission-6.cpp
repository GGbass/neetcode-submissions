class DynamicArray {
private:
        vector<int> _vect;
        int         capacity;
public:

    DynamicArray(int capacity) 
    {
        this->capacity = capacity;
        if (capacity > 0)
            this->_vect.reserve(capacity);
    }

    int get(int i)
    {
        if (i > -1 and i < this->_vect.size())
            return (this->_vect[i]);
        return (0);
    }

    void set(int i, int n)
    {
        if (i > -1 and i < this->_vect.size())
            this->_vect[i] = n;
    }

    void pushback(int n)
    {
        if (this->_vect.size() == this->capacity)
        { // In case capacity was 0, double it properly
            this->resize();
        }
        this->_vect.push_back(n);
    }

    int popback()
    {
        if (not this->_vect.empty())
        { 
            int poped_value = this->_vect.back();
            this->_vect.pop_back();
            return (poped_value);
        }
        return (0);
    }

    void resize() 
    {
        this->capacity *= 2;
        this->_vect.reserve(this->capacity);
    }

    int getSize() 
    {
        if (this->_vect.empty())
            return (0);
        return (this->_vect.size());
    }

    int getCapacity()
    {
        return (this->capacity);
    }
};