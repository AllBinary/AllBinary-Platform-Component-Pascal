(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.error*)

(*jclass ErrorData extends Object*)
TYPE
  ErrorData* = POINTER TO ErrorDataDesc;
  ErrorDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_TEXT*: Object;
  END;
VAR
  ErrorData__sinit: BOOLEAN;
  ErrorData__sv_instance*: Object;
PROCEDURE ErrorData__sget_instance*(): Object; BEGIN ErrorData__clinit(); RETURN ErrorData__sv_instance END ErrorData__sget_instance;
PROCEDURE ErrorData__sset_instance*(v: Object): Object; BEGIN ErrorData__clinit(); ErrorData__sv_instance := v; RETURN v END ErrorData__sset_instance;
PROCEDURE ErrorData__clinit*();
BEGIN
    IF ErrorData__sinit THEN RETURN END;
    ErrorData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ErrorData__sv_instance := ErrorData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ErrorData__clinit;
PROCEDURE ErrorData__initFields*(this: ErrorData);
BEGIN
    this.f_NAME := jr_str("ERROR_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEXT := jr_str("ERROR_TEXT");
    IF jr_exc # NIL THEN RETURN END;
END ErrorData__initFields;
PROCEDURE ErrorData__s_getInstance_0__p*(): Object;
BEGIN
    ErrorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ErrorData__sget_instance();
    RETURN NIL;
END ErrorData__s_getInstance_0__p;
PROCEDURE ErrorData__init_0__p*(this: ErrorData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ErrorData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ErrorData__init_0__p;
PROCEDURE ErrorData__new_0__p*(): Object;
  VAR this: ErrorData;
BEGIN
    ErrorData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ErrorData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ErrorData__new_0__p;

