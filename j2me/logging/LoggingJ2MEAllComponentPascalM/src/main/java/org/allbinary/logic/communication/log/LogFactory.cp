(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass LogFactory extends Object*)
TYPE
  LogFactory* = POINTER TO LogFactoryDesc;
  LogFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LogFactory__sinit: BOOLEAN;
PROCEDURE LogFactory__clinit*();
BEGIN
    IF LogFactory__sinit THEN RETURN END;
    LogFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LogFactory__clinit;
PROCEDURE LogFactory__initFields*(this: LogFactory);
BEGIN
END LogFactory__initFields;
PROCEDURE LogFactory__init_0__p*(this: LogFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogFactory__init_0__p;
PROCEDURE LogFactory__new_0__p*(): Object;
  VAR this: LogFactory;
BEGIN
    LogFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogFactory__new_0__p;
PROCEDURE LogFactory__s_getInstanceD_0__p*(): Object;
  VAR
    l_stringUtil: Object;
    l_nullUtil: Object;
BEGIN
    LogFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nullUtil := NullUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Log__new_4__hTOTO(jgetf_EMPTY_STRING__cStringUtil(l_stringUtil), jgetf_NULL_OBJECT__cNullUtil(l_nullUtil), jgetf_EMPTY_STRING__cStringUtil(l_stringUtil), jgetf_NULL_OBJECT__cNullUtil(l_nullUtil));
    RETURN NIL;
END LogFactory__s_getInstanceD_0__p;
PROCEDURE LogFactory__s_getInstanceNoF_3__pTOO*(l_specialMessage: Object; l_anyType: Object; l_exception: Object): Object;
BEGIN
    LogFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Log__new_4__hTOTO(l_specialMessage, l_anyType, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_exception);
    RETURN NIL;
END LogFactory__s_getInstanceNoF_3__pTOO;
PROCEDURE LogFactory__s_getInstance_4__pTOTO*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object): Object;
BEGIN
    LogFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Log__new_4__hTOTO(l_specialMessage, l_anyType, l_functionName, l_exception);
    RETURN NIL;
END LogFactory__s_getInstance_4__pTOTO;
PROCEDURE LogFactory__s_getInstanceF_3__pTOT*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object): Object;
  VAR
    l_nullUtil: Object;
BEGIN
    LogFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_nullUtil := NullUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Log__new_4__hTOTO(l_specialMessage, l_anyType, l_functionName, jgetf_NULL_OBJECT__cNullUtil(l_nullUtil));
    RETURN NIL;
END LogFactory__s_getInstanceF_3__pTOT;

