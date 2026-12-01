(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.globals*)

(*jclass MESSAGES extends Object*)
TYPE
  MESSAGES* = POINTER TO MESSAGESDesc;
  MESSAGESDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MESSAGES__sinit: BOOLEAN;
  MESSAGES__sv_CONTACTADMIN*: Object;
PROCEDURE MESSAGES__sget_CONTACTADMIN*(): Object; BEGIN MESSAGES__clinit(); RETURN MESSAGES__sv_CONTACTADMIN END MESSAGES__sget_CONTACTADMIN;
PROCEDURE MESSAGES__sset_CONTACTADMIN*(v: Object): Object; BEGIN MESSAGES__clinit(); MESSAGES__sv_CONTACTADMIN := v; RETURN v END MESSAGES__sset_CONTACTADMIN;
PROCEDURE MESSAGES__clinit*();
BEGIN
    IF MESSAGES__sinit THEN RETURN END;
    MESSAGES__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MESSAGES__sv_CONTACTADMIN := jr_str("Please contact the administrator.");
    IF jr_exc # NIL THEN RETURN END;
END MESSAGES__clinit;
PROCEDURE MESSAGES__initFields*(this: MESSAGES);
BEGIN
END MESSAGES__initFields;
PROCEDURE MESSAGES__init_0__p*(this: MESSAGES);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MESSAGES__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MESSAGES__init_0__p;
PROCEDURE MESSAGES__new_0__p*(): Object;
  VAR this: MESSAGES;
BEGIN
    MESSAGES__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MESSAGES__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MESSAGES__new_0__p;

