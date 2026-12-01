(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint.event*)

(*jclass WaypointEventHandler extends BasicEventHandler*)
TYPE
  WaypointEventHandler* = POINTER TO WaypointEventHandlerDesc;
  WaypointEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  WaypointEventHandler__sinit: BOOLEAN;
PROCEDURE WaypointEventHandler__clinit*();
BEGIN
    IF WaypointEventHandler__sinit THEN RETURN END;
    WaypointEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointEventHandler__clinit;
PROCEDURE WaypointEventHandler__initFields*(this: WaypointEventHandler);
BEGIN
END WaypointEventHandler__initFields;
PROCEDURE WaypointEventHandler__init_0__p*(this: WaypointEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WaypointEventHandler__init_0__p;
PROCEDURE WaypointEventHandler__new_0__p*(): Object;
  VAR this: WaypointEventHandler;
BEGIN
    WaypointEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointEventHandler__new_0__p;
PROCEDURE (VAR this: WaypointEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_waypointEventListenerInterface: Object;
BEGIN
        l_waypointEventListenerInterface := (jcast_WaypointEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onWaypointEvent_1__hO__cWaypointEventListenerInterface(l_waypointEventListenerInterface, jcast_RTSLayerEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

