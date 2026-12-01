(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.util.cache*)

(*jclass CachePolicy extends Object*)
TYPE
  CachePolicy* = POINTER TO CachePolicyDesc;
  CachePolicyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_maxTime*: LONGINT;
    f_maxSize*: LONGINT;
  END;
VAR
  CachePolicy__sinit: BOOLEAN;
PROCEDURE CachePolicy__clinit*();
BEGIN
    IF CachePolicy__sinit THEN RETURN END;
    CachePolicy__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CachePolicy__clinit;
PROCEDURE CachePolicy__initFields*(this: CachePolicy);
BEGIN
END CachePolicy__initFields;
PROCEDURE CachePolicy__init_3__pTJJ*(this: CachePolicy; l_name: Object; l_maxTime: LONGINT; l_maxSize: LONGINT);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CachePolicy__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        CachePolicy__u_setMaxTime_1__hJ(this, l_maxTime);
        IF jr_exc # NIL THEN RETURN END;
        CachePolicy__u_setMaxSize_1__hJ(this, l_maxSize);
        IF jr_exc # NIL THEN RETURN END;
END CachePolicy__init_3__pTJJ;
PROCEDURE CachePolicy__new_3__pTJJ*(l_name: Object; l_maxTime: LONGINT; l_maxSize: LONGINT): Object;
  VAR this: CachePolicy;
BEGIN
    CachePolicy__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CachePolicy__init_3__pTJJ(this, l_name, l_maxTime, l_maxSize);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CachePolicy__new_3__pTJJ;
PROCEDURE (VAR this: CachePolicyDesc) m_getMaxTime_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_maxTime;
    RETURN 0;
END m_getMaxTime_0__p_rJ;
PROCEDURE (VAR this: CachePolicyDesc) m_setMaxTime_1__pJ_rV*(l_maxTime: LONGINT), EXTENSIBLE;
BEGIN
        this.f_maxTime := l_maxTime;
END m_setMaxTime_1__pJ_rV;
PROCEDURE (VAR this: CachePolicyDesc) m_getMaxSize_0__p_rJ*(): LONGINT, EXTENSIBLE;
BEGIN
        RETURN this.f_maxSize;
    RETURN 0;
END m_getMaxSize_0__p_rJ;
PROCEDURE (VAR this: CachePolicyDesc) m_setMaxSize_1__pJ_rV*(l_maxSize: LONGINT), EXTENSIBLE;
BEGIN
        this.f_maxSize := l_maxSize;
END m_setMaxSize_1__pJ_rV;
PROCEDURE (VAR this: CachePolicyDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

