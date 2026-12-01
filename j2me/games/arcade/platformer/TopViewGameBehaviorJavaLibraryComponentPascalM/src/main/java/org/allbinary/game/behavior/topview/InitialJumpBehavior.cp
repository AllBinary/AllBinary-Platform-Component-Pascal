(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview*)

(*jclass InitialJumpBehavior extends Object*)
TYPE
  InitialJumpBehavior* = POINTER TO InitialJumpBehaviorDesc;
  InitialJumpBehaviorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InitialJumpBehavior__sinit: BOOLEAN;
PROCEDURE InitialJumpBehavior__clinit*();
BEGIN
    IF InitialJumpBehavior__sinit THEN RETURN END;
    InitialJumpBehavior__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InitialJumpBehavior__clinit;
PROCEDURE InitialJumpBehavior__initFields*(this: InitialJumpBehavior);
BEGIN
END InitialJumpBehavior__initFields;
PROCEDURE InitialJumpBehavior__init_0__p*(this: InitialJumpBehavior);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InitialJumpBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InitialJumpBehavior__init_0__p;
PROCEDURE InitialJumpBehavior__new_0__p*(): Object;
  VAR this: InitialJumpBehavior;
BEGIN
    InitialJumpBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InitialJumpBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InitialJumpBehavior__new_0__p;
PROCEDURE (VAR this: InitialJumpBehaviorDesc) m_process_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_process_0__p_rV;

