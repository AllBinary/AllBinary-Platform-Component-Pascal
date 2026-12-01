(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http*)

(*jclass AcceptableResponseFactory extends Object*)
TYPE
  AcceptableResponseFactory* = POINTER TO AcceptableResponseFactoryDesc;
  AcceptableResponseFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_HTML*: Object;
    f_WML*: Object;
    f_VXML*: Object;
  END;
VAR
  AcceptableResponseFactory__sinit: BOOLEAN;
  AcceptableResponseFactory__sv_instance*: Object;
PROCEDURE AcceptableResponseFactory__sget_instance*(): Object; BEGIN AcceptableResponseFactory__clinit(); RETURN AcceptableResponseFactory__sv_instance END AcceptableResponseFactory__sget_instance;
PROCEDURE AcceptableResponseFactory__sset_instance*(v: Object): Object; BEGIN AcceptableResponseFactory__clinit(); AcceptableResponseFactory__sv_instance := v; RETURN v END AcceptableResponseFactory__sset_instance;
PROCEDURE AcceptableResponseFactory__clinit*();
BEGIN
    IF AcceptableResponseFactory__sinit THEN RETURN END;
    AcceptableResponseFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseFactory__sv_instance := AcceptableResponseFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseFactory__clinit;
PROCEDURE AcceptableResponseFactory__initFields*(this: AcceptableResponseFactory);
BEGIN
    this.f_HTML := AcceptableResponse__new_3__hTTI(jr_str("text/html"), jr_str("html"), 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_WML := AcceptableResponse__new_3__hTTI(jr_str("text/wml"), jr_str("wml"), 1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_VXML := AcceptableResponse__new_3__hTTI(jr_str("text/vxml"), jr_str("vxml"), 2);
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseFactory__initFields;
PROCEDURE AcceptableResponseFactory__init_0__p*(this: AcceptableResponseFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AcceptableResponseFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AcceptableResponseFactory__init_0__p;
PROCEDURE AcceptableResponseFactory__new_0__p*(): Object;
  VAR this: AcceptableResponseFactory;
BEGIN
    AcceptableResponseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AcceptableResponseFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AcceptableResponseFactory__new_0__p;
PROCEDURE AcceptableResponseFactory__s_getInstance_0__p*(): Object;
BEGIN
    AcceptableResponseFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AcceptableResponseFactory__sget_instance();
    RETURN NIL;
END AcceptableResponseFactory__s_getInstance_0__p;

