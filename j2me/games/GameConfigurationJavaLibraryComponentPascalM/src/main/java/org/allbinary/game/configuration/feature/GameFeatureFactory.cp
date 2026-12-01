(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass GameFeatureFactory extends Object*)
TYPE
  GameFeatureFactory* = POINTER TO GameFeatureFactoryDesc;
  GameFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SOUND*: Object;
    f_MUSIC*: Object;
    f_SCREEN_SHAKE*: Object;
    f_POST_IMAGE_LOADING_MODIFICATION*: Object;
    f_HEALTH_BARS*: Object;
    f_DAMAGE_FLOATERS*: Object;
    f_GAME_INPUT_LAYER_PROCESSOR*: Object;
    f_ARTIFICIAL_INTELLEGENCE_PROCESSOR*: Object;
    f_COLLIDABLE_INTERFACE_LAYER_PROCESSOR*: Object;
    f_TICKABLE_LAYER_PROCESSOR*: Object;
    f_CHEATING*: Object;
    f_DROPPED_ITEMS*: Object;
    f_DROPPED_ITEMS_FROM_DEATH*: Object;
    f_TEST_DESTROYED_LAYER_PROCESSOR*: Object;
    f_COLLISIONS_WITH_SOURCE*: Object;
    f_COLLISIONS_FORCED_TWO_DIMENSIONAL*: Object;
  END;
VAR
  GameFeatureFactory__sinit: BOOLEAN;
  GameFeatureFactory__sv_instance*: Object;
PROCEDURE GameFeatureFactory__sget_instance*(): Object; BEGIN GameFeatureFactory__clinit(); RETURN GameFeatureFactory__sv_instance END GameFeatureFactory__sget_instance;
PROCEDURE GameFeatureFactory__sset_instance*(v: Object): Object; BEGIN GameFeatureFactory__clinit(); GameFeatureFactory__sv_instance := v; RETURN v END GameFeatureFactory__sset_instance;
PROCEDURE GameFeatureFactory__clinit*();
BEGIN
    IF GameFeatureFactory__sinit THEN RETURN END;
    GameFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureFactory__sv_instance := GameFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureFactory__clinit;
PROCEDURE GameFeatureFactory__initFields*(this: GameFeatureFactory);
BEGIN
    this.f_SOUND := GameFeature__new_1__hT(jr_str("Sound"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MUSIC := GameFeature__new_1__hT(jr_str("Music"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_SCREEN_SHAKE := Feature__new_1__hT(jr_str("Screen Shake"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_POST_IMAGE_LOADING_MODIFICATION := Feature__new_1__hT(jr_str("Post Image Loading Modification (Scaling, Rotation, or Other)"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEALTH_BARS := GameFeature__new_1__hT(jr_str("Health Bars"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DAMAGE_FLOATERS := GameFeature__new_1__hT(jr_str("Damage Floaters"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_INPUT_LAYER_PROCESSOR := GameFeature__new_1__hT(jr_str("Game Input Layer Processor"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ARTIFICIAL_INTELLEGENCE_PROCESSOR := GameFeature__new_1__hT(jr_str("Artificial Intelligence Layer Processor"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLLIDABLE_INTERFACE_LAYER_PROCESSOR := GameFeature__new_1__hT(jr_str("Collidable Interface Layer Processor"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TICKABLE_LAYER_PROCESSOR := GameFeature__new_1__hT(jr_str("Tickable Layer Processor"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_CHEATING := GameFeature__new_1__hT(jr_str("Cheating"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROPPED_ITEMS := GameFeature__new_1__hT(jr_str("Drops"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROPPED_ITEMS_FROM_DEATH := GameFeature__new_1__hT(jr_str("Drops from Dead"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEST_DESTROYED_LAYER_PROCESSOR := GameFeature__new_1__hT(jr_str("Destroyed Layer Processor"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLLISIONS_WITH_SOURCE := GameFeature__new_1__hT(jr_str("Allow Collisions With Source"));
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLLISIONS_FORCED_TWO_DIMENSIONAL := GameFeature__new_1__hT(jr_str("Collisions Forced Two Dimensional"));
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureFactory__initFields;
PROCEDURE GameFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameFeatureFactory__sget_instance();
    RETURN NIL;
END GameFeatureFactory__s_getInstance_0__p;
PROCEDURE GameFeatureFactory__init_0__p*(this: GameFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureFactory__init_0__p;
PROCEDURE GameFeatureFactory__new_0__p*(): Object;
  VAR this: GameFeatureFactory;
BEGIN
    GameFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureFactory__new_0__p;

