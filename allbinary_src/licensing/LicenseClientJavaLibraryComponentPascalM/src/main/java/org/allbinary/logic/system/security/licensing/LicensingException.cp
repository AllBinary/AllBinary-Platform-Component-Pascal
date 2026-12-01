(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.security.licensing*)

(*jclass LicensingException extends Exception*)
TYPE
  LicensingException* = POINTER TO LicensingExceptionDesc;
  LicensingExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  LicensingException__sinit: BOOLEAN;
  LicensingException__sv_serialVersionUID*: LONGINT;
PROCEDURE LicensingException__sget_serialVersionUID*(): LONGINT; BEGIN LicensingException__clinit(); RETURN LicensingException__sv_serialVersionUID END LicensingException__sget_serialVersionUID;
PROCEDURE LicensingException__sset_serialVersionUID*(v: LONGINT): LONGINT; BEGIN LicensingException__clinit(); LicensingException__sv_serialVersionUID := v; RETURN v END LicensingException__sset_serialVersionUID;
PROCEDURE LicensingException__clinit*();
BEGIN
    IF LicensingException__sinit THEN RETURN END;
    LicensingException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LicensingException__sv_serialVersionUID := jr_long(1);
END LicensingException__clinit;
PROCEDURE LicensingException__initFields*(this: LicensingException);
BEGIN
END LicensingException__initFields;
PROCEDURE LicensingException__init_0__p*(this: LicensingException);
BEGIN
    Exception__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LicensingException__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LicensingException__init_0__p;
PROCEDURE LicensingException__new_0__p*(): Object;
  VAR this: LicensingException;
BEGIN
    LicensingException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicensingException__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicensingException__new_0__p;
PROCEDURE LicensingException__init_1__pT*(this: LicensingException; l_msg: Object);
BEGIN
        Exception__init_1__hT(this, l_msg);
        IF jr_exc # NIL THEN RETURN END;
        LicensingException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END LicensingException__init_1__pT;
PROCEDURE LicensingException__new_1__pT*(l_msg: Object): Object;
  VAR this: LicensingException;
BEGIN
    LicensingException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LicensingException__init_1__pT(this, l_msg);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LicensingException__new_1__pT;

