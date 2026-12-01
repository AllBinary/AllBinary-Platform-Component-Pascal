(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bounds*)

(*jclass LayerBounds extends Object implements BoundsChangeEventListener*)
TYPE
  LayerBounds* = POINTER TO LayerBoundsDesc;
  LayerBoundsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_rectangle*: Object;
  END;
VAR
  LayerBounds__sinit: BOOLEAN;
PROCEDURE LayerBounds__clinit*();
BEGIN
    IF LayerBounds__sinit THEN RETURN END;
    LayerBounds__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerBounds__clinit;
PROCEDURE LayerBounds__initFields*(this: LayerBounds);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerBounds__initFields;
PROCEDURE LayerBounds__init_1__pO*(this: LayerBounds; l_rectangle: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerBounds__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_rectangle := l_rectangle;
END LayerBounds__init_1__pO;
PROCEDURE LayerBounds__new_1__pO*(l_rectangle: Object): Object;
  VAR this: LayerBounds;
BEGIN
    LayerBounds__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerBounds__init_1__pO(this, l_rectangle);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerBounds__new_1__pO;
PROCEDURE (VAR this: LayerBoundsDesc) m_getRectangleP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rectangle;
    RETURN NIL;
END m_getRectangleP_0__p_rO;
PROCEDURE (VAR this: LayerBoundsDesc) m_visit_1__pO_rV*(l_boundsVisitorInterface: Object), EXTENSIBLE;
BEGIN
END m_visit_1__pO_rV;
PROCEDURE (VAR this: LayerBoundsDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: LayerBoundsDesc) m_onBoundsChangeEvent_1__pO_rV*(l_boundsChangeEvent: Object), EXTENSIBLE;
BEGIN
        this.f_rectangle := jm_getRectangle_0__h__cBoundsChangeEvent(l_boundsChangeEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onBoundsChangeEvent_1__pO_rV;

