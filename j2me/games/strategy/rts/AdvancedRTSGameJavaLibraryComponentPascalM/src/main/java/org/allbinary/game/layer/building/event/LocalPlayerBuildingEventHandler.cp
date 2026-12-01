(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.building.event*)

(*jclass LocalPlayerBuildingEventHandler extends BasicEventHandler*)
TYPE
  LocalPlayerBuildingEventHandler* = POINTER TO LocalPlayerBuildingEventHandlerDesc;
  LocalPlayerBuildingEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  LocalPlayerBuildingEventHandler__sinit: BOOLEAN;
  LocalPlayerBuildingEventHandler__sv_eventHandler*: Object;
PROCEDURE LocalPlayerBuildingEventHandler__sget_eventHandler*(): Object; BEGIN LocalPlayerBuildingEventHandler__clinit(); RETURN LocalPlayerBuildingEventHandler__sv_eventHandler END LocalPlayerBuildingEventHandler__sget_eventHandler;
PROCEDURE LocalPlayerBuildingEventHandler__sset_eventHandler*(v: Object): Object; BEGIN LocalPlayerBuildingEventHandler__clinit(); LocalPlayerBuildingEventHandler__sv_eventHandler := v; RETURN v END LocalPlayerBuildingEventHandler__sset_eventHandler;
PROCEDURE LocalPlayerBuildingEventHandler__clinit*();
BEGIN
    IF LocalPlayerBuildingEventHandler__sinit THEN RETURN END;
    LocalPlayerBuildingEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LocalPlayerBuildingEventHandler__sv_eventHandler := LocalPlayerBuildingEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LocalPlayerBuildingEventHandler__clinit;
PROCEDURE LocalPlayerBuildingEventHandler__initFields*(this: LocalPlayerBuildingEventHandler);
BEGIN
END LocalPlayerBuildingEventHandler__initFields;
PROCEDURE LocalPlayerBuildingEventHandler__init_0__p*(this: LocalPlayerBuildingEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LocalPlayerBuildingEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LocalPlayerBuildingEventHandler__init_0__p;
PROCEDURE LocalPlayerBuildingEventHandler__new_0__p*(): Object;
  VAR this: LocalPlayerBuildingEventHandler;
BEGIN
    LocalPlayerBuildingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LocalPlayerBuildingEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LocalPlayerBuildingEventHandler__new_0__p;
PROCEDURE LocalPlayerBuildingEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    LocalPlayerBuildingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LocalPlayerBuildingEventHandler__sget_eventHandler();
    RETURN NIL;
END LocalPlayerBuildingEventHandler__s_getInstance_0__p;
PROCEDURE (VAR this: LocalPlayerBuildingEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_buildingEventListenerInterface: Object;
BEGIN
        l_buildingEventListenerInterface := (jcast_BuildingEventListenerInterface(l_eventListenerInterface));
        IF jr_exc # NIL THEN RETURN END;
        jm_onBuildingEvent_1__hO__cBuildingEventListenerInterface(l_buildingEventListenerInterface, jcast_RTSLayerEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

