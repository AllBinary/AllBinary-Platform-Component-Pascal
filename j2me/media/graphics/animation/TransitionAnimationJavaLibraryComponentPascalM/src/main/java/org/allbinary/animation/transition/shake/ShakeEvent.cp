(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.transition.shake*)

(*jclass ShakeEvent extends Object*)
TYPE
  ShakeEvent* = POINTER TO ShakeEventDesc;
  ShakeEventDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShakeEvent__sinit: BOOLEAN;
PROCEDURE ShakeEvent__clinit*();
BEGIN
    IF ShakeEvent__sinit THEN RETURN END;
    ShakeEvent__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShakeEvent__clinit;
PROCEDURE ShakeEvent__initFields*(this: ShakeEvent);
BEGIN
END ShakeEvent__initFields;
PROCEDURE ShakeEvent__init_0__p*(this: ShakeEvent);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShakeEvent__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShakeEvent__init_0__p;
PROCEDURE ShakeEvent__new_0__p*(): Object;
  VAR this: ShakeEvent;
BEGIN
    ShakeEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShakeEvent__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShakeEvent__new_0__p;

