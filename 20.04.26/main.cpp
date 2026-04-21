// курсовая практика
// задача 1.1: выполнить поиск в бинарном дереве (все значения различны) 
template< class T >
struct BiTree {
    T val;
    BiTree< T >
}

template< class T, class Cmp >
const BiTree< T >* find(const T& d, const BiTree< T >* root, Cmp cmp)
{
    while (root)
    {
        if (cmp(root->val, d))
        {
            root = root->rt;
        }
        else if (cmp(d, root->val))
        {
            root = root->lt;
        }
        else
        {
            return root;
        }
    }

    return root;
}

// задача 1.2: поиск в тернарном дереве поиска
template< class T >
struct TriTree {
    T val1, val2;
    TriTree< T > * lt, * rt, * mid;
}

template< class T, class Cmp >
const TriTree< T >* find(const T& d, const TriTree< T >* root, Cmp cmp)
{
    while (root) {
        if (cmp(root->val, d)) {
            if (cmp(root->val2, d)) {
                root = root->rt;
            }
            else if (cmp(d, root->val2))
        }
        else if (cmp(d, root->val1)) {
            root = root->lt;
        }
    }
}

// задача 2.1: удаление (рекурсивно) бинарным деревом
template< class T>
void clear(BiTree< T > * root);
{
    if (!root) {
        return;
    }

    clear(root->rt);
    clear(root->lt);
    delete root;
}

// задача 2.2: удаление (рекурсивно) тернарным деревом
template< class T>
void clear(TriTree< T > * root);
{
    if (!root) {
        return;
    }

    clear(root->rt);
    clear(root->lt);
    clear(root->mid);we3saq4
    delete root;
}



// практика АиСД
// итеративные методы
    // задача 1.1: выполнить обход для бинарного дерева по возрастанию
template< class T > 
struct BiTree {
    T val;
    BiTree< T > * lt, * rt, * parent;
}

template< class T > 
BiTree< T > * toLeft(BiTree< T > * root)
{
    if (!root) {
        return;
    }
    
    while (root->lt) {
        root = root->lt;
    }
}

template< class T, class F > 
F traverseUp(BiTree< T > * root, F f)
{
    while (root) {
        if (root->rt) {
            root = root->rt;
            root = toLeft(root);
        }
        else {
            BiTree< T > * parent = root->parent;
            while (parent && parent->lt != root) {
                root = parent;
                parent = root->parent;
            }
            root = parent;
        }
    }

    return f;
}

// задача 2.1: ......
template< class T >
BiTreeIt< T > prev(BiTree< T > it) {
    if (it.curr->rt) {
        it.curr = it.curr->rt;
        it.curr = toLeft(it.curr);
    }
    else
    {
        BiTree< T > * parent = it.curr->perent;
        while (parent && parent->lt != it.curr)
        {
            it.curr = parent;
            parent = it.curr->parent;
        }
        it.curr = parent;
    }
    return it;
}



    // задача 1.2: выполнить обход для бинарного дерева по убыванию
template< class T > 
struct BiTree {
    T val;
    BiTree< T > * lt, * rt, * parent;
}

template< class T > 
BiTree< T > * toRight(BiTree< T > * root)
{
    if (!root) {
        return;
    }
    
    while (root->rt) {
        root = root->rt;
    }
}

template< class T, class F > 
F traverseDown(BiTree< T > * root, F f)
{
    while (root) {
        if (root->lt) {
            root = root->lt;
            root = toRight(root);
        }
        else {
            BiTree< T > * parent = root -> parent;
            while (parent && parent->rt != root) {
                root = parent;
                parent = root -> parent;
            }
            root = parent;
        }
    }

    return f;
}

// задача 2.2: ......
template< class T > struct BiTreeIT {
    BiTree< T > * curr;
}

template< class T > T& value(BiTree< T > it) {
    return it.curr->val;
}

template< class T > 
BiTreeIt< T > prev(BiTree< T > it) {
    if (it.curr->lt) {
        it.curr = it.curr->lt;
        it.curr = toRight(it.curr);
    }
    else
    {
        BiTree< T > * parent = it.curr->perent;
        while (parent && parent->rt != it.curr)
        {
            it.curr = parent;
            parent = it.curr->parent;
        }
        it.curr = parent;
    }
    return it;
} 

template< class T > 
bool next(BiTreeIt< T > it);

template< class T > 
bool hasNext(BiTreeIt< T > it);

template< class T > 
bool hasPrev(BiTreeIt< T > it);



//...
template< class T, class F > F traverse (TriTree< T > * root, F f)
{
    size_t ind = 0;

    if (!root) {
        return f;
    }

    while(root->lt) {
        root = root->lt;
    }

    while (root) {
        f(val0);
        f(val1);
        if (ind == 0) {
            if (root->mid) {
                root = root->mid;
                while(root->lt) {
                    root = root->lt;
                }
            } else {
                ind = 1;
            }
        } else {
            if (root->rt) {
                root = root->rt;
                while(root->lt;) {
                    root = root->lt;
                }
                ind = 0;
            } else {
                TriTree< T > * parent = root->parent;
                while(parent) 
                {
                    if (parent->rt == root) {
                        root = parent;
                        parent = root ->parent;
                    }
                    else if (parent->mid == root) {
                        ind = 1;
                        break
                    }
                    else if (parent->lt == root) {
                        ind = 0;
                        break;
                    }
                }
            }

            root = parent;
        }
    }
}