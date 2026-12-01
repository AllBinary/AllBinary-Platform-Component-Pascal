(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.log*)

(*jclass Log extends Object*)
TYPE
  Log* = POINTER TO LogDesc;
  LogDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logFormatUtil*: Object;
    f_specialMessage*: Object;
    f_anyType*: Object;
    f_functionName*: Object;
    f_exception*: Object;
  END;
VAR
  Log__sinit: BOOLEAN;
PROCEDURE Log__clinit*();
BEGIN
    IF Log__sinit THEN RETURN END;
    Log__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Log__clinit;
PROCEDURE Log__initFields*(this: Log);
BEGIN
    this.f_logFormatUtil := LogFormatUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Log__initFields;
PROCEDURE Log__init_4__pTOTO*(this: Log; l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Log__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_specialMessage := l_specialMessage;
        this.f_anyType := l_anyType;
        this.f_functionName := l_functionName;
        this.f_exception := l_exception;
END Log__init_4__pTOTO;
PROCEDURE Log__new_4__pTOTO*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object): Object;
  VAR this: Log;
BEGIN
    Log__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Log__init_4__pTOTO(this, l_specialMessage, l_anyType, l_functionName, l_exception);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Log__new_4__pTOTO;
PROCEDURE (VAR this: LogDesc) m_getSpecialMessage_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_specialMessage;
    RETURN NIL;
END m_getSpecialMessage_0__p_rT;
PROCEDURE (VAR this: LogDesc) m_getObject_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_anyType;
    RETURN NIL;
END m_getObject_0__p_rO;
PROCEDURE (VAR this: LogDesc) m_getFunctionName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_functionName;
    RETURN NIL;
END m_getFunctionName_0__p_rT;
PROCEDURE (VAR this: LogDesc) m_getThrowable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_exception;
    RETURN NIL;
END m_getThrowable_0__p_rO;
PROCEDURE (VAR this: LogDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_className: Object;
    l_clazz: Object;
BEGIN
        l_className := jgetf_EMPTY__cCommonStrings(CommonStrings__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_clazz := jr_classOf(this.f_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_getName_0__h__cClass(l_clazz) # NIL) THEN
            l_className := jm_getName_0__h__cClass(l_clazz);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_get_4__hTTTO__cLogFormatUtil(this.f_logFormatUtil, l_className, this.f_functionName, this.f_specialMessage, this.f_exception);
    RETURN NIL;
END m_toString_0__p_rT;

