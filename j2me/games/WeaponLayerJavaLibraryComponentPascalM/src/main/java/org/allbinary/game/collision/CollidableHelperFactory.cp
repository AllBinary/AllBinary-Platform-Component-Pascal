(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.collision*)

(*jclass CollidableHelperFactory extends Object*)
TYPE
  CollidableHelperFactory* = POINTER TO CollidableHelperFactoryDesc;
  CollidableHelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CollidableHelperFactory__sinit: BOOLEAN;
PROCEDURE CollidableHelperFactory__clinit*();
BEGIN
    IF CollidableHelperFactory__sinit THEN RETURN END;
    CollidableHelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CollidableHelperFactory__clinit;
PROCEDURE CollidableHelperFactory__initFields*(this: CollidableHelperFactory);
BEGIN
END CollidableHelperFactory__initFields;
PROCEDURE CollidableHelperFactory__init_0__p*(this: CollidableHelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CollidableHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CollidableHelperFactory__init_0__p;
PROCEDURE CollidableHelperFactory__new_0__p*(): Object;
  VAR this: CollidableHelperFactory;
BEGIN
    CollidableHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CollidableHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CollidableHelperFactory__new_0__p;
PROCEDURE CollidableHelperFactory__s_getInstance_0__p*(): Object;
BEGIN
    CollidableHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_COLLISIONS_WITH_SOURCE__cGameFeatureFactory(GameFeatureFactory__s_getInstance_0__h())) THEN
            RETURN CollisionHelper__new_1__hO(AllBinaryLayer__sget_NULL_ALLBINARY_LAYER());
        ELSE
            RETURN SourceCollisionHelper__new_1__hO(AllBinaryLayer__sget_NULL_ALLBINARY_LAYER());
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END CollidableHelperFactory__s_getInstance_0__p;

