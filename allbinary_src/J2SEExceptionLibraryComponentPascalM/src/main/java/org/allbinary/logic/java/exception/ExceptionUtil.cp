(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.exception*)

(*jclass ExceptionUtil extends Object*)
TYPE
  ExceptionUtil* = POINTER TO ExceptionUtilDesc;
  ExceptionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NONE*: Object;
  END;
VAR
  ExceptionUtil__sinit: BOOLEAN;
  ExceptionUtil__sv_instance*: Object;
  ExceptionUtil__sv_PRETEND_EXCEPTION*: Object;
PROCEDURE ExceptionUtil__sget_instance*(): Object; BEGIN ExceptionUtil__clinit(); RETURN ExceptionUtil__sv_instance END ExceptionUtil__sget_instance;
PROCEDURE ExceptionUtil__sset_instance*(v: Object): Object; BEGIN ExceptionUtil__clinit(); ExceptionUtil__sv_instance := v; RETURN v END ExceptionUtil__sset_instance;
PROCEDURE ExceptionUtil__sget_PRETEND_EXCEPTION*(): Object; BEGIN ExceptionUtil__clinit(); RETURN ExceptionUtil__sv_PRETEND_EXCEPTION END ExceptionUtil__sget_PRETEND_EXCEPTION;
PROCEDURE ExceptionUtil__sset_PRETEND_EXCEPTION*(v: Object): Object; BEGIN ExceptionUtil__clinit(); ExceptionUtil__sv_PRETEND_EXCEPTION := v; RETURN v END ExceptionUtil__sset_PRETEND_EXCEPTION;
PROCEDURE ExceptionUtil__clinit*();
BEGIN
    IF ExceptionUtil__sinit THEN RETURN END;
    ExceptionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ExceptionUtil__sv_instance := ExceptionUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    ExceptionUtil__sv_PRETEND_EXCEPTION := Exception__new_1__hT(jr_str("Not Really An Exception"));
    IF jr_exc # NIL THEN RETURN END;
END ExceptionUtil__clinit;
PROCEDURE ExceptionUtil__initFields*(this: ExceptionUtil);
BEGIN
    this.f_NONE := jr_str("No Stack Trace");
    IF jr_exc # NIL THEN RETURN END;
END ExceptionUtil__initFields;
PROCEDURE ExceptionUtil__s_getInstance_0__p*(): Object;
BEGIN
    ExceptionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ExceptionUtil__sget_instance();
    RETURN NIL;
END ExceptionUtil__s_getInstance_0__p;
PROCEDURE ExceptionUtil__init_0__p*(this: ExceptionUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ExceptionUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ExceptionUtil__init_0__p;
PROCEDURE ExceptionUtil__new_0__p*(): Object;
  VAR this: ExceptionUtil;
BEGIN
    ExceptionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExceptionUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExceptionUtil__new_0__p;
PROCEDURE (VAR this: ExceptionUtilDesc) m_getStackTrace_1__pO_rT*(l_e: Object): Object, EXTENSIBLE;
  VAR
    l_byteArrayOutputStream: Object;
    l_printStream: Object;
    l_output: Object;
BEGIN
        IF (l_e # NIL) THEN
            l_byteArrayOutputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_printStream := PrintStream__new_1__hO(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_printStackTrace_1__hO__cThrowable(l_e, l_printStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_output := jm_toString_0__h__cByteArrayOutputStream(l_byteArrayOutputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN String__new_1__hT(l_output);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_NONE;
    RETURN NIL;
END m_getStackTrace_1__pO_rT;

