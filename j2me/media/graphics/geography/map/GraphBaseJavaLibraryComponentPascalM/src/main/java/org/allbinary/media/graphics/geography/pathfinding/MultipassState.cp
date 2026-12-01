(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.pathfinding*)

(*jclass MultipassState extends Object*)
TYPE
  MultipassState* = POINTER TO MultipassStateDesc;
  MultipassStateDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_step*: INTEGER;
    f_iteration*: INTEGER;
    f_iteration2*: INTEGER;
  END;
VAR
  MultipassState__sinit: BOOLEAN;
PROCEDURE MultipassState__clinit*();
BEGIN
    IF MultipassState__sinit THEN RETURN END;
    MultipassState__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipassState__clinit;
PROCEDURE MultipassState__initFields*(this: MultipassState);
BEGIN
END MultipassState__initFields;
PROCEDURE MultipassState__init_0__p*(this: MultipassState);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipassState__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultipassState__init_0__p;
PROCEDURE MultipassState__new_0__p*(): Object;
  VAR this: MultipassState;
BEGIN
    MultipassState__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipassState__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipassState__new_0__p;

