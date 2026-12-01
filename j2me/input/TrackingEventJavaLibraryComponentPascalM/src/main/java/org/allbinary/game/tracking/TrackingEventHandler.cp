(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tracking*)

(*jclass TrackingEventHandler extends BasicEventHandler*)
TYPE
  TrackingEventHandler* = POINTER TO TrackingEventHandlerDesc;
  TrackingEventHandlerDesc* = EXTENSIBLE RECORD (BasicEventHandlerDesc)
  END;
VAR
  TrackingEventHandler__sinit: BOOLEAN;
  TrackingEventHandler__sv_instance*: Object;
PROCEDURE TrackingEventHandler__sget_instance*(): Object; BEGIN TrackingEventHandler__clinit(); RETURN TrackingEventHandler__sv_instance END TrackingEventHandler__sget_instance;
PROCEDURE TrackingEventHandler__sset_instance*(v: Object): Object; BEGIN TrackingEventHandler__clinit(); TrackingEventHandler__sv_instance := v; RETURN v END TrackingEventHandler__sset_instance;
PROCEDURE TrackingEventHandler__clinit*();
BEGIN
    IF TrackingEventHandler__sinit THEN RETURN END;
    TrackingEventHandler__sinit := TRUE;
    BasicEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrackingEventHandler__sv_instance := TrackingEventHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventHandler__clinit;
PROCEDURE TrackingEventHandler__initFields*(this: TrackingEventHandler);
BEGIN
END TrackingEventHandler__initFields;
PROCEDURE TrackingEventHandler__s_getInstance_0__p*(): Object;
BEGIN
    TrackingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrackingEventHandler__sget_instance();
    RETURN NIL;
END TrackingEventHandler__s_getInstance_0__p;
PROCEDURE TrackingEventHandler__init_0__p*(this: TrackingEventHandler);
BEGIN
    BasicEventHandler__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackingEventHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventHandler__init_0__p;
PROCEDURE TrackingEventHandler__new_0__p*(): Object;
  VAR this: TrackingEventHandler;
BEGIN
    TrackingEventHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackingEventHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackingEventHandler__new_0__p;
PROCEDURE (VAR this: TrackingEventHandlerDesc) m_process_2__pOO_rV*(l_eventObject: Object; l_eventListenerInterface: Object), EXTENSIBLE;
  VAR
    l_trackingEventListenerInterface: Object;
BEGIN
        l_trackingEventListenerInterface := jcast_TrackingEventListenerInterface(l_eventListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_onMovement_1__hO__cTrackingEventListenerInterface(l_trackingEventListenerInterface, jcast_TrackingEvent(l_eventObject));
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

