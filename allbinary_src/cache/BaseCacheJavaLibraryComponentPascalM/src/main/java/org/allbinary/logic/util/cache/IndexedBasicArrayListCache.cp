(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass IndexedBasicArrayListCache extends BaseBasicArrayListCache implements CacheInterface*)
TYPE
  IndexedBasicArrayListCache* = POINTER TO IndexedBasicArrayListCacheDesc;
  IndexedBasicArrayListCacheDesc* = EXTENSIBLE RECORD (BaseBasicArrayListCacheDesc)
    f_commonStrings*: Object;
    f_size*: INTEGER;
    f_index*: INTEGER;
  END;
VAR
  IndexedBasicArrayListCache__sinit: BOOLEAN;
PROCEDURE IndexedBasicArrayListCache__clinit*();
BEGIN
    IF IndexedBasicArrayListCache__sinit THEN RETURN END;
    IndexedBasicArrayListCache__sinit := TRUE;
    BaseBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IndexedBasicArrayListCache__clinit;
PROCEDURE IndexedBasicArrayListCache__initFields*(this: IndexedBasicArrayListCache);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_size := 0;
    this.f_index := 0;
END IndexedBasicArrayListCache__initFields;
PROCEDURE IndexedBasicArrayListCache__s_createCache_1__pI*(l_size: INTEGER): Object;
  VAR
    l_indexedBasicArrayListCache: Object;
BEGIN
    IndexedBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_indexedBasicArrayListCache := IndexedBasicArrayListCache__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_init_1__hI__cIndexedBasicArrayListCache(l_indexedBasicArrayListCache, l_size);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_indexedBasicArrayListCache;
    RETURN NIL;
END IndexedBasicArrayListCache__s_createCache_1__pI;
PROCEDURE IndexedBasicArrayListCache__init_0__p*(this: IndexedBasicArrayListCache);
BEGIN
    BaseBasicArrayListCache__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IndexedBasicArrayListCache__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END IndexedBasicArrayListCache__init_0__p;
PROCEDURE IndexedBasicArrayListCache__new_0__p*(): Object;
  VAR this: IndexedBasicArrayListCache;
BEGIN
    IndexedBasicArrayListCache__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IndexedBasicArrayListCache__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IndexedBasicArrayListCache__new_0__p;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_init_1__pI_rV*(l_size: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF (this.f_size < l_size) THEN
            jm_ensureCapacity_1__hI__cBasicArrayList(this.f_list, l_size);
            IF jr_exc # NIL THEN RETURN END;
            l_index := (l_size - 1);
            IF jr_exc # NIL THEN RETURN END;
            WHILE (l_index >= this.f_size) DO
                IF jr_exc # NIL THEN RETURN END;
                IndexedBasicArrayListCache__u_addDefault_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_size := l_size;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_1__pI_rV;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_getAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index);
    RETURN NIL;
END m_getAt_1__pI_rO;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_addDefault_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_addDefault_0__p_rV;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_addObject_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
END m_addObject_1__pO_rV;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_add_1__pO_rV*(l_cacheableInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_cacheableInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_addArray_1__pAO_rV*(l_cacheableInterfaces: JObjArray), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("No Imple")));
        IF jr_exc # NIL THEN RETURN END;
END m_addArray_1__pAO_rV;
PROCEDURE (VAR this: IndexedBasicArrayListCacheDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_index := 0;
END m_clear_0__p_rV;

