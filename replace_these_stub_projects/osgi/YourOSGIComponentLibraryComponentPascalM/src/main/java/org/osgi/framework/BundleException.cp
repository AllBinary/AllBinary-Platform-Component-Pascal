(* Generated Code Do Not Modify *)
(*jpackage org.osgi.framework*)

(*jclass BundleException extends Exception*)
TYPE
  BundleException* = POINTER TO BundleExceptionDesc;
  BundleExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  BundleException__sinit: BOOLEAN;
PROCEDURE BundleException__clinit*();
BEGIN
    IF BundleException__sinit THEN RETURN END;
    BundleException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BundleException__clinit;
PROCEDURE BundleException__initFields*(this: BundleException);
BEGIN
END BundleException__initFields;
PROCEDURE BundleException__init_0__p*(this: BundleException);
BEGIN
    Exception__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BundleException__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BundleException__init_0__p;
PROCEDURE BundleException__new_0__p*(): Object;
  VAR this: BundleException;
BEGIN
    BundleException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BundleException__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BundleException__new_0__p;

