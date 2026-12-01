(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableAlwaysPickupNeverCollideBehaviorFactory extends CollidableBaseBehaviorFactory*)
TYPE
  CollidableAlwaysPickupNeverCollideBehaviorFactory* = POINTER TO CollidableAlwaysPickupNeverCollideBehaviorFactoryDesc;
  CollidableAlwaysPickupNeverCollideBehaviorFactoryDesc* = EXTENSIBLE RECORD (CollidableBaseBehaviorFactoryDesc)
    f_instance*: Object;
  END;
VAR
  CollidableAlwaysPickupNeverCollideBehaviorFactory__sinit: BOOLEAN;
  CollidableAlwaysPickupNeverCollideBehaviorFactory__sv_instanceC*: Object;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__sget_instanceC*(): Object; BEGIN CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit(); RETURN CollidableAlwaysPickupNeverCollideBehaviorFactory__sv_instanceC END CollidableAlwaysPickupNeverCollideBehaviorFactory__sget_instanceC;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__sset_instanceC*(v: Object): Object; BEGIN CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit(); CollidableAlwaysPickupNeverCollideBehaviorFactory__sv_instanceC := v; RETURN v END CollidableAlwaysPickupNeverCollideBehaviorFactory__sset_instanceC;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit*();
BEGIN
    IF CollidableAlwaysPickupNeverCollideBehaviorFactory__sinit THEN RETURN END;
    CollidableAlwaysPickupNeverCollideBehaviorFactory__sinit := TRUE;
    CollidableBaseBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CollidableAlwaysPickupNeverCollideBehaviorFactory__sv_instanceC := CollidableAlwaysPickupNeverCollideBehaviorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__initFields*(this: CollidableAlwaysPickupNeverCollideBehaviorFactory);
BEGIN
    this.f_instance := CollidableAlwaysPickupNeverCollideBehavior__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CollidableAlwaysPickupNeverCollideBehaviorFactory__initFields;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__init_0__p*(this: CollidableAlwaysPickupNeverCollideBehaviorFactory);
BEGIN
    CollidableBaseBehaviorFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollidableAlwaysPickupNeverCollideBehaviorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CollidableAlwaysPickupNeverCollideBehaviorFactory__init_0__p;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__new_0__p*(): Object;
  VAR this: CollidableAlwaysPickupNeverCollideBehaviorFactory;
BEGIN
    CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableAlwaysPickupNeverCollideBehaviorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableAlwaysPickupNeverCollideBehaviorFactory__new_0__p;
PROCEDURE CollidableAlwaysPickupNeverCollideBehaviorFactory__s_getInstance_0__p*(): Object;
BEGIN
    CollidableAlwaysPickupNeverCollideBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CollidableAlwaysPickupNeverCollideBehaviorFactory__sget_instanceC();
    RETURN NIL;
END CollidableAlwaysPickupNeverCollideBehaviorFactory__s_getInstance_0__p;
PROCEDURE (VAR this: CollidableAlwaysPickupNeverCollideBehaviorFactoryDesc) m_createBehavior_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_instance;
    RETURN NIL;
END m_createBehavior_0__p_rO;

