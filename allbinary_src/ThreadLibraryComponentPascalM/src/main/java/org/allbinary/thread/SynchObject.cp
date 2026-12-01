(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass SynchObject extends Object*)
TYPE
  SynchObject* = POINTER TO SynchObjectDesc;
  SynchObjectDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SynchObject__sinit: BOOLEAN;
PROCEDURE SynchObject__clinit*();
BEGIN
    IF SynchObject__sinit THEN RETURN END;
    SynchObject__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SynchObject__clinit;
PROCEDURE SynchObject__initFields*(this: SynchObject);
BEGIN
END SynchObject__initFields;
PROCEDURE SynchObject__init_0__p*(this: SynchObject);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SynchObject__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SynchObject__init_0__p;
PROCEDURE SynchObject__new_0__p*(): Object;
  VAR this: SynchObject;
BEGIN
    SynchObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SynchObject__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SynchObject__new_0__p;

