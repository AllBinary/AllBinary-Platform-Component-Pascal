(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.combat.damage*)

(*jclass ExplosionResources extends Object*)
TYPE
  ExplosionResources* = POINTER TO ExplosionResourcesDesc;
  ExplosionResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EXPLOSION_90_RESOURCE*: Object;
    f_EXPLOSION_60_RESOURCE*: Object;
    f_HALF_EXPLOSION_RESOURCE*: Object;
    f_THIRD_EXPLOSION_RESOURCE*: Object;
  END;
VAR
  ExplosionResources__sinit: BOOLEAN;
  ExplosionResources__sv_instance*: Object;
PROCEDURE ExplosionResources__sget_instance*(): Object; BEGIN ExplosionResources__clinit(); RETURN ExplosionResources__sv_instance END ExplosionResources__sget_instance;
PROCEDURE ExplosionResources__sset_instance*(v: Object): Object; BEGIN ExplosionResources__clinit(); ExplosionResources__sv_instance := v; RETURN v END ExplosionResources__sset_instance;
PROCEDURE ExplosionResources__clinit*();
BEGIN
    IF ExplosionResources__sinit THEN RETURN END;
    ExplosionResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ExplosionResources__sv_instance := ExplosionResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ExplosionResources__clinit;
PROCEDURE ExplosionResources__initFields*(this: ExplosionResources);
BEGIN
    this.f_EXPLOSION_90_RESOURCE := jr_str("/explosion_sprite_90_by_90.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_EXPLOSION_60_RESOURCE := jr_str("/explosion_sprite_60_by_60.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HALF_EXPLOSION_RESOURCE := jr_str("/explosion_sprite_30_by_30.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_THIRD_EXPLOSION_RESOURCE := jr_str("/explosion_sprite_15_by_15.png");
    IF jr_exc # NIL THEN RETURN END;
END ExplosionResources__initFields;
PROCEDURE ExplosionResources__s_getInstance_0__p*(): Object;
BEGIN
    ExplosionResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ExplosionResources__sget_instance();
    RETURN NIL;
END ExplosionResources__s_getInstance_0__p;
PROCEDURE ExplosionResources__init_0__p*(this: ExplosionResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ExplosionResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ExplosionResources__init_0__p;
PROCEDURE ExplosionResources__new_0__p*(): Object;
  VAR this: ExplosionResources;
BEGIN
    ExplosionResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ExplosionResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ExplosionResources__new_0__p;

