(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.terrain*)

(*jclass TerrainEventCircularStaticPool extends Object*)
TYPE
  TerrainEventCircularStaticPool* = POINTER TO TerrainEventCircularStaticPoolDesc;
  TerrainEventCircularStaticPoolDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_EVENT_POOL*: Object;
  END;
VAR
  TerrainEventCircularStaticPool__sinit: BOOLEAN;
  TerrainEventCircularStaticPool__sv_instance*: Object;
PROCEDURE TerrainEventCircularStaticPool__sget_instance*(): Object; BEGIN TerrainEventCircularStaticPool__clinit(); RETURN TerrainEventCircularStaticPool__sv_instance END TerrainEventCircularStaticPool__sget_instance;
PROCEDURE TerrainEventCircularStaticPool__sset_instance*(v: Object): Object; BEGIN TerrainEventCircularStaticPool__clinit(); TerrainEventCircularStaticPool__sv_instance := v; RETURN v END TerrainEventCircularStaticPool__sset_instance;
PROCEDURE TerrainEventCircularStaticPool__clinit*();
BEGIN
    IF TerrainEventCircularStaticPool__sinit THEN RETURN END;
    TerrainEventCircularStaticPool__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TerrainEventCircularStaticPool__sv_instance := TerrainEventCircularStaticPool__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventCircularStaticPool__clinit;
PROCEDURE TerrainEventCircularStaticPool__initFields*(this: TerrainEventCircularStaticPool);
BEGIN
    this.f_EVENT_POOL := AllBinaryEventCircularPool__new_1__hI(20);
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventCircularStaticPool__initFields;
PROCEDURE TerrainEventCircularStaticPool__init_0__p*(this: TerrainEventCircularStaticPool);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TerrainEventCircularStaticPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TerrainEventCircularStaticPool__init_0__p;
PROCEDURE TerrainEventCircularStaticPool__new_0__p*(): Object;
  VAR this: TerrainEventCircularStaticPool;
BEGIN
    TerrainEventCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TerrainEventCircularStaticPool__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TerrainEventCircularStaticPool__new_0__p;
PROCEDURE TerrainEventCircularStaticPool__s_getInstance_0__p*(): Object;
BEGIN
    TerrainEventCircularStaticPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TerrainEventCircularStaticPool__sget_instance();
    RETURN NIL;
END TerrainEventCircularStaticPool__s_getInstance_0__p;
PROCEDURE (VAR this: TerrainEventCircularStaticPoolDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_initAllBinaryEventCircularPool_1__hO__cAllBinaryEventCircularPool(this.f_EVENT_POOL, TerrainEventFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: TerrainEventCircularStaticPoolDesc) m_getNext_1__pO_rO*(l_basicTerrainInfo: Object): Object, EXTENSIBLE;
  VAR
    l_trackingEvent: Object;
BEGIN
        l_trackingEvent := jcast_TerrainEvent(jm_getNextInstance_0__h__cAllBinaryEventCircularPool(this.f_EVENT_POOL));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicTerrainInfoForCircularStaticPool_1__hO__cTerrainEvent(l_trackingEvent, l_basicTerrainInfo);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_trackingEvent;
    RETURN NIL;
END m_getNext_1__pO_rO;

