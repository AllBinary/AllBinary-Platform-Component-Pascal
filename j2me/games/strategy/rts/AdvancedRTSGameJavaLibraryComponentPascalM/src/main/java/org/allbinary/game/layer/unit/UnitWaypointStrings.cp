(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitWaypointStrings extends Object*)
TYPE
  UnitWaypointStrings* = POINTER TO UnitWaypointStringsDesc;
  UnitWaypointStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PATHING*: Object;
    f_WANDERING*: Object;
    f_THINKING*: Object;
    f_THINKING_ABOUT_TARGET*: Object;
    f_TARGET*: Object;
    f_KILL*: Object;
    f_STOP*: Object;
    f_WAYPOINT_DESTROYED_SHORT*: Object;
    f_WAYPOINT_DESTROYED*: Object;
    f_ALL_VISITED_SHORT*: Object;
    f_ALL_VISITED*: Object;
    f_ALREADY_THERE_SHORT*: Object;
    f_ALREADY_THERE*: Object;
    f_NEXT_PATH_NODE*: Object;
    f__ALL_VISITED_SHORT*: Object;
    f__ALREADY_THERE_SHORT*: Object;
    f_VISITED_MOST_OF_THE_PATH*: Object;
    f_RETURNING_AS_WAYPOINT_PATH_LIST*: Object;
  END;
VAR
  UnitWaypointStrings__sinit: BOOLEAN;
  UnitWaypointStrings__sv_instance*: Object;
PROCEDURE UnitWaypointStrings__sget_instance*(): Object; BEGIN UnitWaypointStrings__clinit(); RETURN UnitWaypointStrings__sv_instance END UnitWaypointStrings__sget_instance;
PROCEDURE UnitWaypointStrings__sset_instance*(v: Object): Object; BEGIN UnitWaypointStrings__clinit(); UnitWaypointStrings__sv_instance := v; RETURN v END UnitWaypointStrings__sset_instance;
PROCEDURE UnitWaypointStrings__clinit*();
BEGIN
    IF UnitWaypointStrings__sinit THEN RETURN END;
    UnitWaypointStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointStrings__sv_instance := UnitWaypointStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointStrings__clinit;
PROCEDURE UnitWaypointStrings__initFields*(this: UnitWaypointStrings);
BEGIN
    this.f_PATHING := jr_str("Pathing");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WANDERING := jr_str("Order?");
    IF jr_exc # NIL THEN RETURN END;
    this.f_THINKING := jr_str("Thinking");
    IF jr_exc # NIL THEN RETURN END;
    this.f_THINKING_ABOUT_TARGET := jr_str("Hmmm");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TARGET := jr_str("Target");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KILL := jr_str("Kill!");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STOP := jr_str("Stop");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAYPOINT_DESTROYED_SHORT := jr_str("Uh Oh");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WAYPOINT_DESTROYED := jr_str("Waypoint Destroyed");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL_VISITED_SHORT := jr_str("Arrived");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL_VISITED := jr_str("All Visited");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_THERE_SHORT := jr_str("Again?");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALREADY_THERE := jr_str("Already There");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEXT_PATH_NODE := jr_concat(jgetf_NEXT__cCommonLabels(CommonLabels__s_getInstance_0__h()), jr_str(" Path Node"));
    IF jr_exc # NIL THEN RETURN END;
    this.f__ALL_VISITED_SHORT := jr_str(" Arrived");
    IF jr_exc # NIL THEN RETURN END;
    this.f__ALREADY_THERE_SHORT := jr_str(" Again?");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VISITED_MOST_OF_THE_PATH := jr_str(" visited most of the path");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RETURNING_AS_WAYPOINT_PATH_LIST := jr_str(" returning as waypointPathsList was runningWaypointPathList");
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointStrings__initFields;
PROCEDURE UnitWaypointStrings__init_0__p*(this: UnitWaypointStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitWaypointStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UnitWaypointStrings__init_0__p;
PROCEDURE UnitWaypointStrings__new_0__p*(): Object;
  VAR this: UnitWaypointStrings;
BEGIN
    UnitWaypointStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitWaypointStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitWaypointStrings__new_0__p;
PROCEDURE UnitWaypointStrings__s_getInstance_0__p*(): Object;
BEGIN
    UnitWaypointStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UnitWaypointStrings__sget_instance();
    RETURN NIL;
END UnitWaypointStrings__s_getInstance_0__p;

