(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableAlwaysPickupNeverCollideBehavior extends CollidableNeverCollideBehavior*)
TYPE
  CollidableAlwaysPickupNeverCollideBehavior* = POINTER TO CollidableAlwaysPickupNeverCollideBehaviorDesc;
  CollidableAlwaysPickupNeverCollideBehaviorDesc* = EXTENSIBLE RECORD (CollidableNeverCollideBehaviorDesc)
  END;
VAR
  CollidableAlwaysPickupNeverCollideBehavior__sinit: BOOLEAN;
PROCEDURE CollidableAlwaysPickupNeverCollideBehavior__clinit*();
BEGIN
    IF CollidableAlwaysPickupNeverCollideBehavior__sinit THEN RETURN END;
    CollidableAlwaysPickupNeverCollideBehavior__sinit := TRUE;
    CollidableNeverCollideBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableAlwaysPickupNeverCollideBehavior__clinit;
PROCEDURE CollidableAlwaysPickupNeverCollideBehavior__initFields*(this: CollidableAlwaysPickupNeverCollideBehavior);
BEGIN
END CollidableAlwaysPickupNeverCollideBehavior__initFields;
PROCEDURE CollidableAlwaysPickupNeverCollideBehavior__init_0__p*(this: CollidableAlwaysPickupNeverCollideBehavior);
BEGIN
        CollidableNeverCollideBehavior__init_1__hZ(this, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        CollidableAlwaysPickupNeverCollideBehavior__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CollidableAlwaysPickupNeverCollideBehavior__init_0__p;
PROCEDURE CollidableAlwaysPickupNeverCollideBehavior__new_0__p*(): Object;
  VAR this: CollidableAlwaysPickupNeverCollideBehavior;
BEGIN
    CollidableAlwaysPickupNeverCollideBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableAlwaysPickupNeverCollideBehavior__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableAlwaysPickupNeverCollideBehavior__new_0__p;
PROCEDURE (VAR this: CollidableAlwaysPickupNeverCollideBehaviorDesc) m_getCollisionTypeWith_1__pO_rO*(l_layerInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_PICKUP__cCollisionTypeFactory(CollisionTypeFactory__s_getInstance_0__h());
    RETURN NIL;
END m_getCollisionTypeWith_1__pO_rO;

