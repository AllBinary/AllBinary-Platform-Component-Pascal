(* Generated Code Do Not Modify *)
(*jpackage org.osgi.framework*)

(*jclass InvalidSyntaxException extends Exception*)
TYPE
  InvalidSyntaxException* = POINTER TO InvalidSyntaxExceptionDesc;
  InvalidSyntaxExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  InvalidSyntaxException__sinit: BOOLEAN;
PROCEDURE InvalidSyntaxException__clinit*();
BEGIN
    IF InvalidSyntaxException__sinit THEN RETURN END;
    InvalidSyntaxException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InvalidSyntaxException__clinit;
PROCEDURE InvalidSyntaxException__initFields*(this: InvalidSyntaxException);
BEGIN
END InvalidSyntaxException__initFields;
PROCEDURE InvalidSyntaxException__init_0__p*(this: InvalidSyntaxException);
BEGIN
    Exception__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InvalidSyntaxException__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InvalidSyntaxException__init_0__p;
PROCEDURE InvalidSyntaxException__new_0__p*(): Object;
  VAR this: InvalidSyntaxException;
BEGIN
    InvalidSyntaxException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InvalidSyntaxException__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InvalidSyntaxException__new_0__p;

