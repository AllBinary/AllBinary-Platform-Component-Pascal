(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tracking*)

(*jclass TrackingEventCircularStaticPool extends Object*)
TYPE
  TrackingEventCircularStaticPool* = POINTER TO TrackingEventCircularStaticPoolDesc;
  TrackingEventCircularStaticPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EVENT_POOL*: Object;
  END;
VAR
  TrackingEventCircularStaticPool__sinit: BOOLEAN;
  TrackingEventCircularStaticPool__sv_instance*: Object;
PROCEDURE TrackingEventCircularStaticPool__sget_instance*(): Object; BEGIN TrackingEventCircularStaticPool__clinit(); RETURN TrackingEventCircularStaticPool__sv_instance END TrackingEventCircularStaticPool__sget_instance;
PROCEDURE TrackingEventCircularStaticPool__sset_instance*(v: Object): Object; BEGIN TrackingEventCircularStaticPool__clinit(); TrackingEventCircularStaticPool__sv_instance := v; RETURN v END TrackingEventCircularStaticPool__sset_instance;
PROCEDURE TrackingEventCircularStaticPool__clinit*();
BEGIN
    IF TrackingEventCircularStaticPool__sinit THEN RETURN END;
    TrackingEventCircularStaticPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TrackingEventCircularStaticPool__sv_instance := TrackingEventCircularStaticPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventCircularStaticPool__clinit;
PROCEDURE TrackingEventCircularStaticPool__initFields*(this: TrackingEventCircularStaticPool);
BEGIN
    this.f_EVENT_POOL := AllBinaryEventCircularPool__new_1__hI(20);
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventCircularStaticPool__initFields;
PROCEDURE TrackingEventCircularStaticPool__init_0__p*(this: TrackingEventCircularStaticPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackingEventCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventCircularStaticPool__init_0__p;
PROCEDURE TrackingEventCircularStaticPool__new_0__p*(): Object;
  VAR this: TrackingEventCircularStaticPool;
BEGIN
    TrackingEventCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackingEventCircularStaticPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackingEventCircularStaticPool__new_0__p;
PROCEDURE TrackingEventCircularStaticPool__s_getInstance_0__p*(): Object;
BEGIN
    TrackingEventCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TrackingEventCircularStaticPool__sget_instance();
    RETURN NIL;
END TrackingEventCircularStaticPool__s_getInstance_0__p;
PROCEDURE (VAR this: TrackingEventCircularStaticPoolDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_initAllBinaryEventCircularPool_1__hO__cAllBinaryEventCircularPool(this.f_EVENT_POOL, TrackingEventFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: TrackingEventCircularStaticPoolDesc) m_getNextInstance_1__pO_rO*(l_layerInterface: Object): Object, EXTENSIBLE;
  VAR
    l_trackingEvent: Object;
BEGIN
        l_trackingEvent := jcast_TrackingEvent(jm_getNextInstance_0__h__cAllBinaryEventCircularPool(this.f_EVENT_POOL));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setLayerInterfaceForCircularStaticPool_1__hO__cTrackingEvent(l_trackingEvent, l_layerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_trackingEvent;
    RETURN NIL;
END m_getNextInstance_1__pO_rO;

