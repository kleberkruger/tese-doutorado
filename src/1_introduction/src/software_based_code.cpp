void updateNode(int old_value, int new_value)
{
    NVHeap *nv = NVHOpen("foo.nvheap");
    NVList::VPtr a = nv->GetRoot<NVList::NVPtr>();
    AtomicBegin {
            while(a != nullptr) {
                if(a->get_value() == old_value)
                    a->set_value(new_value);
                a = a->get_next();
            }
    } AtomicEnd;
}
