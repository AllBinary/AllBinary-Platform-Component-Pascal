(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointRunnableLogHelper extends Object*)
TYPE
  WaypointRunnableLogHelper* = POINTER TO WaypointRunnableLogHelperDesc;
  WaypointRunnableLogHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  WaypointRunnableLogHelper__sinit: BOOLEAN;
  WaypointRunnableLogHelper__sv_instance*: Object;
PROCEDURE WaypointRunnableLogHelper__sget_instance*(): Object; BEGIN WaypointRunnableLogHelper__clinit(); RETURN WaypointRunnableLogHelper__sv_instance END WaypointRunnableLogHelper__sget_instance;
PROCEDURE WaypointRunnableLogHelper__sset_instance*(v: Object): Object; BEGIN WaypointRunnableLogHelper__clinit(); WaypointRunnableLogHelper__sv_instance := v; RETURN v END WaypointRunnableLogHelper__sset_instance;
PROCEDURE WaypointRunnableLogHelper__clinit*();
BEGIN
    IF WaypointRunnableLogHelper__sinit THEN RETURN END;
    WaypointRunnableLogHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    WaypointRunnableLogHelper__sv_instance := WaypointRunnableLogHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END WaypointRunnableLogHelper__clinit;
PROCEDURE WaypointRunnableLogHelper__initFields*(this: WaypointRunnableLogHelper);
BEGIN
END WaypointRunnableLogHelper__initFields;
PROCEDURE WaypointRunnableLogHelper__init_0__p*(this: WaypointRunnableLogHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointRunnableLogHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointRunnableLogHelper__init_0__p;
PROCEDURE WaypointRunnableLogHelper__new_0__p*(): Object;
  VAR this: WaypointRunnableLogHelper;
BEGIN
    WaypointRunnableLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointRunnableLogHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointRunnableLogHelper__new_0__p;
PROCEDURE WaypointRunnableLogHelper__s_getInstance_0__p*(): Object;
BEGIN
    WaypointRunnableLogHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN WaypointRunnableLogHelper__sget_instance();
    RETURN NIL;
END WaypointRunnableLogHelper__s_getInstance_0__p;
PROCEDURE (VAR this: WaypointRunnableLogHelperDesc) m_start_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_start_1__pO_rV;
PROCEDURE (VAR this: WaypointRunnableLogHelperDesc) m_end_1__pO_rV*(l_pathFindingLayerInterface: Object), EXTENSIBLE;
BEGIN
END m_end_1__pO_rV;

