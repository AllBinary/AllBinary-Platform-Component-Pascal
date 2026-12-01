(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic*)

(*jclass HudResources extends Object*)
TYPE
  HudResources* = POINTER TO HudResourcesDesc;
  HudResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RESOURCE_LIFE*: Object;
    f_RESOURCE_HEALTH*: Object;
  END;
VAR
  HudResources__sinit: BOOLEAN;
  HudResources__sv_instance*: Object;
PROCEDURE HudResources__sget_instance*(): Object; BEGIN HudResources__clinit(); RETURN HudResources__sv_instance END HudResources__sget_instance;
PROCEDURE HudResources__sset_instance*(v: Object): Object; BEGIN HudResources__clinit(); HudResources__sv_instance := v; RETURN v END HudResources__sset_instance;
PROCEDURE HudResources__clinit*();
BEGIN
    IF HudResources__sinit THEN RETURN END;
    HudResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HudResources__sv_instance := HudResources__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HudResources__clinit;
PROCEDURE HudResources__initFields*(this: HudResources);
BEGIN
    this.f_RESOURCE_LIFE := jr_str("/hud_life_10_by_10.png");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_HEALTH := jr_str("/hud_health_10_by_10.png");
    IF jr_exc # NIL THEN RETURN END;
END HudResources__initFields;
PROCEDURE HudResources__s_getInstance_0__p*(): Object;
BEGIN
    HudResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HudResources__sget_instance();
    RETURN NIL;
END HudResources__s_getInstance_0__p;
PROCEDURE HudResources__init_0__p*(this: HudResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HudResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HudResources__init_0__p;
PROCEDURE HudResources__new_0__p*(): Object;
  VAR this: HudResources;
BEGIN
    HudResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HudResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HudResources__new_0__p;

