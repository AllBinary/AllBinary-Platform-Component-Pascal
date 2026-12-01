(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.building.event*)

(*jclass BuildingEventHandler extends BasicEventHandler*)
TYPE
  BuildingEventHandler* = POINTER TO BuildingEventHandlerDesc;
  BuildingEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  BuildingEventHandler__sinit: BOOLEAN;
  BuildingEventHandler__sv_eventHandler*: Object;
PROCEDURE BuildingEventHandler__sget_eventHandler*(): Object; BEGIN BuildingEventHandler__clinit(); RETURN BuildingEventHandler__sv_eventHandler END BuildingEventHandler__sget_eventHandler;
PROCEDURE BuildingEventHandler__sset_eventHandler*(v: Object): Object; BEGIN BuildingEventHandler__clinit(); BuildingEventHandler__sv_eventHandler := v; RETURN v END BuildingEventHandler__sset_eventHandler;
PROCEDURE BuildingEventHandler__clinit*();
BEGIN
    IF BuildingEventHandler__sinit THEN RETURN END;
    BuildingEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BuildingEventHandler__sv_eventHandler := BuildingEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingEventHandler__clinit;
PROCEDURE BuildingEventHandler__initFields*(this: BuildingEventHandler);
BEGIN
END BuildingEventHandler__initFields;
PROCEDURE BuildingEventHandler__init_0__p*(this: BuildingEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BuildingEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BuildingEventHandler__init_0__p;
PROCEDURE BuildingEventHandler__new_0__p*(): Object;
  VAR this: BuildingEventHandler;
BEGIN
    BuildingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingEventHandler__new_0__p;
PROCEDURE BuildingEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    BuildingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BuildingEventHandler__sget_eventHandler();
    RETURN NIL;
END BuildingEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: BuildingEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_buildingEventListenerInterface: Object;
BEGIN
        l_buildingEventListenerInterface := (jcast_BuildingEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onBuildingEvent_1__hO__cBuildingEventListenerInterface(l_buildingEventListenerInterface, jcast_RTSLayerEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

