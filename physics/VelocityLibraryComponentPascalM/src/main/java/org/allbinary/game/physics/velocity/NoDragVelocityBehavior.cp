(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.velocity*)

(*jclass NoDragVelocityBehavior extends VelocityBehaviorBase*)
TYPE
  NoDragVelocityBehavior* = POINTER TO NoDragVelocityBehaviorDesc;
  NoDragVelocityBehaviorDesc* = EXTENSIBLE RECORD (VelocityBehaviorBaseDesc)
  END;
VAR
  NoDragVelocityBehavior__sinit: BOOLEAN;
  NoDragVelocityBehavior__sv_instance*: Object;
PROCEDURE NoDragVelocityBehavior__sget_instance*(): Object; BEGIN NoDragVelocityBehavior__clinit(); RETURN NoDragVelocityBehavior__sv_instance END NoDragVelocityBehavior__sget_instance;
PROCEDURE NoDragVelocityBehavior__sset_instance*(v: Object): Object; BEGIN NoDragVelocityBehavior__clinit(); NoDragVelocityBehavior__sv_instance := v; RETURN v END NoDragVelocityBehavior__sset_instance;
PROCEDURE NoDragVelocityBehavior__clinit*();
BEGIN
    IF NoDragVelocityBehavior__sinit THEN RETURN END;
    NoDragVelocityBehavior__sinit := TRUE;
    VelocityBehaviorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NoDragVelocityBehavior__sv_instance := NoDragVelocityBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NoDragVelocityBehavior__clinit;
PROCEDURE NoDragVelocityBehavior__initFields*(this: NoDragVelocityBehavior);
BEGIN
END NoDragVelocityBehavior__initFields;
PROCEDURE NoDragVelocityBehavior__init_0__p*(this: NoDragVelocityBehavior);
BEGIN
    VelocityBehaviorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NoDragVelocityBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NoDragVelocityBehavior__init_0__p;
PROCEDURE NoDragVelocityBehavior__new_0__p*(): Object;
  VAR this: NoDragVelocityBehavior;
BEGIN
    NoDragVelocityBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NoDragVelocityBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NoDragVelocityBehavior__new_0__p;

