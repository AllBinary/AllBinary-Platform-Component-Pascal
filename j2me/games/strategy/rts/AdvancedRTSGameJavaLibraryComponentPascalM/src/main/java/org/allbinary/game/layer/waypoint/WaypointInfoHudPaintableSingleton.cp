(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointInfoHudPaintableSingleton extends Object*)
TYPE
  WaypointInfoHudPaintableSingleton* = POINTER TO WaypointInfoHudPaintableSingletonDesc;
  WaypointInfoHudPaintableSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WaypointInfoHudPaintableSingleton__sinit: BOOLEAN;
  WaypointInfoHudPaintableSingleton__sv_instance*: Object;
PROCEDURE WaypointInfoHudPaintableSingleton__sget_instance*(): Object; BEGIN WaypointInfoHudPaintableSingleton__clinit(); RETURN WaypointInfoHudPaintableSingleton__sv_instance END WaypointInfoHudPaintableSingleton__sget_instance;
PROCEDURE WaypointInfoHudPaintableSingleton__sset_instance*(v: Object): Object; BEGIN WaypointInfoHudPaintableSingleton__clinit(); WaypointInfoHudPaintableSingleton__sv_instance := v; RETURN v END WaypointInfoHudPaintableSingleton__sset_instance;
PROCEDURE WaypointInfoHudPaintableSingleton__clinit*();
BEGIN
    IF WaypointInfoHudPaintableSingleton__sinit THEN RETURN END;
    WaypointInfoHudPaintableSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointInfoHudPaintableSingleton__sv_instance := WaypointInfoHudPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointInfoHudPaintableSingleton__clinit;
PROCEDURE WaypointInfoHudPaintableSingleton__initFields*(this: WaypointInfoHudPaintableSingleton);
BEGIN
END WaypointInfoHudPaintableSingleton__initFields;
PROCEDURE WaypointInfoHudPaintableSingleton__init_0__p*(this: WaypointInfoHudPaintableSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointInfoHudPaintableSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointInfoHudPaintableSingleton__init_0__p;
PROCEDURE WaypointInfoHudPaintableSingleton__new_0__p*(): Object;
  VAR this: WaypointInfoHudPaintableSingleton;
BEGIN
    WaypointInfoHudPaintableSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointInfoHudPaintableSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointInfoHudPaintableSingleton__new_0__p;
PROCEDURE WaypointInfoHudPaintableSingleton__s_getInstance_0__p*(): Object;
BEGIN
    WaypointInfoHudPaintableSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointInfoHudPaintableSingleton__sget_instance();
    RETURN NIL;
END WaypointInfoHudPaintableSingleton__s_getInstance_0__p;

