(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass AbstractArrayListPool extends Object implements PoolInterface*)
TYPE
  AbstractArrayListPool* = POINTER TO AbstractArrayListPoolDesc;
  AbstractArrayListPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_buffers*: Object;
    f_cacheableInterfaceFactoryInterface*: Object;
  END;
VAR
  AbstractArrayListPool__sinit: BOOLEAN;
PROCEDURE AbstractArrayListPool__clinit*();
BEGIN
    IF AbstractArrayListPool__sinit THEN RETURN END;
    AbstractArrayListPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbstractArrayListPool__clinit;
PROCEDURE AbstractArrayListPool__initFields*(this: AbstractArrayListPool);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_buffers := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbstractArrayListPool__initFields;
PROCEDURE AbstractArrayListPool__init_1__pO*(this: AbstractArrayListPool; l_cacheableInterfaceFactoryInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbstractArrayListPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cacheableInterfaceFactoryInterface := l_cacheableInterfaceFactoryInterface;
END AbstractArrayListPool__init_1__pO;
PROCEDURE AbstractArrayListPool__new_1__pO*(l_cacheableInterfaceFactoryInterface: Object): Object;
  VAR this: AbstractArrayListPool;
BEGIN
    AbstractArrayListPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbstractArrayListPool__init_1__pO(this, l_cacheableInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbstractArrayListPool__new_1__pO;
PROCEDURE (VAR this: AbstractArrayListPoolDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: AbstractArrayListPoolDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(this.f_commonStrings)));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_remove_1__pO_rO;
PROCEDURE (VAR this: AbstractArrayListPoolDesc) m_add_1__pO_rV*(l_cacheableInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_buffers, l_cacheableInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: AbstractArrayListPoolDesc) m_addArray_1__pAO_rV*(l_cacheableInterfaces: JObjArray), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < jr_alen(l_cacheableInterfaces)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_add_1__hO__cBasicArrayList(this.f_buffers, l_cacheableInterfaces.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addArray_1__pAO_rV;

