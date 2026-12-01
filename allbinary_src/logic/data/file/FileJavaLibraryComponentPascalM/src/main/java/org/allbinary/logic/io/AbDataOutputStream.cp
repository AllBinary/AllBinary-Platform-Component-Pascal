(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass AbDataOutputStream extends DataOutputStream*)
TYPE
  AbDataOutputStream* = POINTER TO AbDataOutputStreamDesc;
  AbDataOutputStreamDesc* = EXTENSIBLE RECORD (DataOutputStreamDesc)
  END;
VAR
  AbDataOutputStream__sinit: BOOLEAN;
PROCEDURE AbDataOutputStream__clinit*();
BEGIN
    IF AbDataOutputStream__sinit THEN RETURN END;
    AbDataOutputStream__sinit := TRUE;
    DataOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbDataOutputStream__clinit;
PROCEDURE AbDataOutputStream__initFields*(this: AbDataOutputStream);
BEGIN
END AbDataOutputStream__initFields;
PROCEDURE AbDataOutputStream__init_1__pO*(this: AbDataOutputStream; l_out: Object);
BEGIN
        DataOutputStream__init_1__hO(this, l_out);
        IF jr_exc # NIL THEN RETURN END;
        AbDataOutputStream__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AbDataOutputStream__init_1__pO;
PROCEDURE AbDataOutputStream__new_1__pO*(l_out: Object): Object;
  VAR this: AbDataOutputStream;
BEGIN
    AbDataOutputStream__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbDataOutputStream__init_1__pO(this, l_out);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbDataOutputStream__new_1__pO;

