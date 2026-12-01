(* Generated Code Do Not Modify *)
(*jpackage org.apache.xmlrpc*)

(*jclass XmlRpcException extends Exception*)
TYPE
  XmlRpcException* = POINTER TO XmlRpcExceptionDesc;
  XmlRpcExceptionDesc* = EXTENSIBLE RECORD (ExceptionDesc)
  END;
VAR
  XmlRpcException__sinit: BOOLEAN;
PROCEDURE XmlRpcException__clinit*();
BEGIN
    IF XmlRpcException__sinit THEN RETURN END;
    XmlRpcException__sinit := TRUE;
    Exception__clinit();
    IF jr_exc # NIL THEN RETURN END;
END XmlRpcException__clinit;
PROCEDURE XmlRpcException__initFields*(this: XmlRpcException);
BEGIN
END XmlRpcException__initFields;
PROCEDURE XmlRpcException__init_2__pIT*(this: XmlRpcException; l_code: INTEGER; l_message: Object);
BEGIN
        Exception__init_1__hT(this, l_message);
        IF jr_exc # NIL THEN RETURN END;
        XmlRpcException__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END XmlRpcException__init_2__pIT;
PROCEDURE XmlRpcException__new_2__pIT*(l_code: INTEGER; l_message: Object): Object;
  VAR this: XmlRpcException;
BEGIN
    XmlRpcException__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    XmlRpcException__init_2__pIT(this, l_code, l_message);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END XmlRpcException__new_2__pIT;

