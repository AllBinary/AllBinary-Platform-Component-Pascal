(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass PoolType extends Object*)
TYPE
  PoolType* = POINTER TO PoolTypeDesc;
  PoolTypeDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_cacheType*: Object;
  END;
VAR
  PoolType__sinit: BOOLEAN;
PROCEDURE PoolType__clinit*();
BEGIN
    IF PoolType__sinit THEN RETURN END;
    PoolType__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PoolType__clinit;
PROCEDURE PoolType__initFields*(this: PoolType);
BEGIN
END PoolType__initFields;
PROCEDURE PoolType__init_1__pO*(this: PoolType; l_cacheType: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PoolType__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_cacheType := l_cacheType;
END PoolType__init_1__pO;
PROCEDURE PoolType__new_1__pO*(l_cacheType: Object): Object;
  VAR this: PoolType;
BEGIN
    PoolType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PoolType__init_1__pO(this, l_cacheType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PoolType__new_1__pO;
PROCEDURE (VAR this: PoolTypeDesc) m_getCacheType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_cacheType;
    RETURN NIL;
END m_getCacheType_0__p_rO;
PROCEDURE (VAR this: PoolTypeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_POOL_TYPE: Object;
BEGIN
        l_POOL_TYPE := jr_str("PoolType: ");
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_concat(l_POOL_TYPE, jm_toString_0__h__cCacheType(PoolType__u_getCacheType_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;

