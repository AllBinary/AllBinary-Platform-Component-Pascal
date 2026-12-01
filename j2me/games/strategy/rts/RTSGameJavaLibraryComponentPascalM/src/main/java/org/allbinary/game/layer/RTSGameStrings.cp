(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSGameStrings extends Object*)
TYPE
  RTSGameStrings* = POINTER TO RTSGameStringsDesc;
  RTSGameStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DRAG_TO_SPOT*: Object;
    f_NOT_YOURS*: Object;
    f_NEW_UNIT*: Object;
    f_NEW_WAYPOINT*: Object;
    f_BUILDING*: Object;
    f_UPGRADE*: Object;
    f_DOWNGRADE*: Object;
    f_NO_MONEY*: Object;
    f_SPOT_TAKEN*: Object;
    f_BUILDING_COLLISION*: Object;
    f_STRUCTURE_TO_CLOSE*: Object;
    f_MAP_EDGE*: Object;
    f_ROAD_COLLISION*: Object;
    f_SELECT_BUILD_SPOT*: Object;
    f_BUILD_ON_PATH*: Object;
    f_DRAGGABLE*: Object;
  END;
VAR
  RTSGameStrings__sinit: BOOLEAN;
  RTSGameStrings__sv_instance*: Object;
PROCEDURE RTSGameStrings__sget_instance*(): Object; BEGIN RTSGameStrings__clinit(); RETURN RTSGameStrings__sv_instance END RTSGameStrings__sget_instance;
PROCEDURE RTSGameStrings__sset_instance*(v: Object): Object; BEGIN RTSGameStrings__clinit(); RTSGameStrings__sv_instance := v; RETURN v END RTSGameStrings__sset_instance;
PROCEDURE RTSGameStrings__clinit*();
BEGIN
    IF RTSGameStrings__sinit THEN RETURN END;
    RTSGameStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSGameStrings__sv_instance := RTSGameStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSGameStrings__clinit;
PROCEDURE RTSGameStrings__initFields*(this: RTSGameStrings);
BEGIN
    this.f_DRAG_TO_SPOT := jr_str("Please Drag");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_YOURS := jr_str("Not Yours");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_UNIT := jr_str("New Unit");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_WAYPOINT := jr_str("New Waypoint");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILDING := jr_str("Building");
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPGRADE := jr_str("Upgrading");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWNGRADE := jr_str("Downgrading");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_MONEY := jr_str("Not Enough Money");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPOT_TAKEN := jr_str("Spot Taken");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILDING_COLLISION := jr_str("Building Collision");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRUCTURE_TO_CLOSE := jr_str("Building To Close");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAP_EDGE := jr_str("Map Edge");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ROAD_COLLISION := jr_str("Road Collision");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SELECT_BUILD_SPOT := jr_str("Select Build Spot");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BUILD_ON_PATH := jr_str("Not On Path");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DRAGGABLE := jr_str("Draggable");
    IF jr_exc # NIL THEN RETURN END;
END RTSGameStrings__initFields;
PROCEDURE RTSGameStrings__init_0__p*(this: RTSGameStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSGameStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSGameStrings__init_0__p;
PROCEDURE RTSGameStrings__new_0__p*(): Object;
  VAR this: RTSGameStrings;
BEGIN
    RTSGameStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSGameStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSGameStrings__new_0__p;
PROCEDURE RTSGameStrings__s_getInstance_0__p*(): Object;
BEGIN
    RTSGameStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSGameStrings__sget_instance();
    RETURN NIL;
END RTSGameStrings__s_getInstance_0__p;

