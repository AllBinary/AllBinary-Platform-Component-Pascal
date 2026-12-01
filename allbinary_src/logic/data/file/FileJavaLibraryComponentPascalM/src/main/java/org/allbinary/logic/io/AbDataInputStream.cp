(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbDataInputStream extends DataInputStream*)
TYPE
  AbDataInputStream* = POINTER TO AbDataInputStreamDesc;
  AbDataInputStreamDesc* = EXTENSIBLE RECORD (DataInputStreamDesc)
  END;
VAR
  AbDataInputStream__sinit: BOOLEAN;
PROCEDURE AbDataInputStream__clinit*();
BEGIN
    IF AbDataInputStream__sinit THEN RETURN END;
    AbDataInputStream__sinit := TRUE;
    DataInputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbDataInputStream__clinit;
PROCEDURE AbDataInputStream__initFields*(this: AbDataInputStream);
BEGIN
END AbDataInputStream__initFields;
PROCEDURE AbDataInputStream__init_1__pO*(this: AbDataInputStream; l_out: Object);
BEGIN
        DataInputStream__init_1__hO(this, l_out);
        IF jr_exc # NIL THEN RETURN END;
        AbDataInputStream__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbDataInputStream__init_1__pO;
PROCEDURE AbDataInputStream__new_1__pO*(l_out: Object): Object;
  VAR this: AbDataInputStream;
BEGIN
    AbDataInputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbDataInputStream__init_1__pO(this, l_out);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbDataInputStream__new_1__pO;

