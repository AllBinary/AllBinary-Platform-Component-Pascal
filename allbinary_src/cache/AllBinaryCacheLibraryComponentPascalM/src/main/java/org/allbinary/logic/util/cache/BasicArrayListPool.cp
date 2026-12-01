(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass BasicArrayListPool extends AbstractArrayListPool*)
TYPE
  BasicArrayListPool* = POINTER TO BasicArrayListPoolDesc;
  BasicArrayListPoolDesc* = EXTENSIBLE RECORD (AbstractArrayListPoolDesc)
  END;
VAR
  BasicArrayListPool__sinit: BOOLEAN;
PROCEDURE BasicArrayListPool__clinit*();
BEGIN
    IF BasicArrayListPool__sinit THEN RETURN END;
    BasicArrayListPool__sinit := TRUE;
    AbstractArrayListPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListPool__clinit;
PROCEDURE BasicArrayListPool__initFields*(this: BasicArrayListPool);
BEGIN
END BasicArrayListPool__initFields;
PROCEDURE BasicArrayListPool__init_1__pO*(this: BasicArrayListPool; l_cacheableInterfaceFactoryInterface: Object);
BEGIN
        AbstractArrayListPool__init_1__hO(this, l_cacheableInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicArrayListPool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicArrayListPool__init_1__pO;
PROCEDURE BasicArrayListPool__new_1__pO*(l_cacheableInterfaceFactoryInterface: Object): Object;
  VAR this: BasicArrayListPool;
BEGIN
    BasicArrayListPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListPool__init_1__pO(this, l_cacheableInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListPool__new_1__pO;
PROCEDURE (VAR this: BasicArrayListPoolDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_buffers);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: BasicArrayListPoolDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
  VAR
    l_size: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(this.f_buffers);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_size > 0) THEN
            RETURN jcast_CacheableInterface(jm_removeAt_1__hI__cBasicArrayList(this.f_buffers, (l_size - 1)));
        ELSE
            RETURN jm_getInstance_1__hO__cCacheableInterfaceFactoryInterface(this.f_cacheableInterfaceFactoryInterface, l_key);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_remove_1__pO_rO;
PROCEDURE (VAR this: BasicArrayListPoolDesc) m_addAll_1__pO_rV*(l_usedList: Object), EXTENSIBLE;
  VAR
    l_anyType: Object;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(l_usedList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_anyType := jcast_CacheableInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_usedList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            BasicArrayListPool__u_add_1__hO(this.jself, l_anyType);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(l_usedList);
        IF jr_exc # NIL THEN RETURN END;
END m_addAll_1__pO_rV;
PROCEDURE (VAR this: BasicArrayListPoolDesc) m_releaseUsedBackToPool_1__pO_rV*(l_usedList: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_index: INTEGER;
BEGIN
        l_index := jm_size_0__h__cBasicArrayList(l_usedList);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_list := jcast_BasicArrayListCacheable(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_usedList), l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayListCacheable(l_list) = 0) THEN
                jm_removeAt_1__hI__cBasicArrayList(l_usedList, l_index);
                IF jr_exc # NIL THEN RETURN END;
                BasicArrayListPool__u_add_1__hO(this.jself, l_list);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_releaseUsedBackToPool_1__pO_rV;

