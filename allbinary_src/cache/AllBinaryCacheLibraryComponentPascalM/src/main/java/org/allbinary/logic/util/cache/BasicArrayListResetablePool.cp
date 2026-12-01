(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass BasicArrayListResetablePool extends AbstractArrayListPool*)
TYPE
  BasicArrayListResetablePool* = POINTER TO BasicArrayListResetablePoolDesc;
  BasicArrayListResetablePoolDesc* = EXTENSIBLE RECORD (AbstractArrayListPoolDesc)
  END;
VAR
  BasicArrayListResetablePool__sinit: BOOLEAN;
PROCEDURE BasicArrayListResetablePool__clinit*();
BEGIN
    IF BasicArrayListResetablePool__sinit THEN RETURN END;
    BasicArrayListResetablePool__sinit := TRUE;
    AbstractArrayListPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListResetablePool__clinit;
PROCEDURE BasicArrayListResetablePool__initFields*(this: BasicArrayListResetablePool);
BEGIN
END BasicArrayListResetablePool__initFields;
PROCEDURE BasicArrayListResetablePool__init_1__pO*(this: BasicArrayListResetablePool; l_cacheableInterfaceFactoryInterface: Object);
BEGIN
        AbstractArrayListPool__init_1__hO(this, l_cacheableInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicArrayListResetablePool__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicArrayListResetablePool__init_1__pO;
PROCEDURE BasicArrayListResetablePool__new_1__pO*(l_cacheableInterfaceFactoryInterface: Object): Object;
  VAR this: BasicArrayListResetablePool;
BEGIN
    BasicArrayListResetablePool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListResetablePool__init_1__pO(this, l_cacheableInterfaceFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListResetablePool__new_1__pO;
PROCEDURE (VAR this: BasicArrayListResetablePoolDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;
PROCEDURE (VAR this: BasicArrayListResetablePoolDesc) m_remove_1__pO_rO*(l_key: Object): Object, EXTENSIBLE;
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

