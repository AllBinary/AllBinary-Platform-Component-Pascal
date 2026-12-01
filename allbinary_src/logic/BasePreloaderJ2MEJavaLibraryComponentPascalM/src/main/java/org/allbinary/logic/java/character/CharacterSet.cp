(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.character*)

(*jclass CharacterSet extends Object*)
TYPE
  CharacterSet* = POINTER TO CharacterSetDesc;
  CharacterSetDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CharacterSet__sinit: BOOLEAN;
PROCEDURE CharacterSet__clinit*();
BEGIN
    IF CharacterSet__sinit THEN RETURN END;
    CharacterSet__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CharacterSet__clinit;
PROCEDURE CharacterSet__initFields*(this: CharacterSet);
BEGIN
END CharacterSet__initFields;
PROCEDURE CharacterSet__init_0__p*(this: CharacterSet);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CharacterSet__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CharacterSet__init_0__p;
PROCEDURE CharacterSet__new_0__p*(): Object;
  VAR this: CharacterSet;
BEGIN
    CharacterSet__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CharacterSet__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CharacterSet__new_0__p;
PROCEDURE (VAR this: CharacterSetDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Default Character Set: Empty Implementation");
    RETURN NIL;
END m_toString_0__p_rT;

