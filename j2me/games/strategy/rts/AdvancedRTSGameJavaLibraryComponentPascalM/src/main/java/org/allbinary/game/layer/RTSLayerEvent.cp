(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerEvent extends AllBinaryEventObject*)
TYPE
  RTSLayerEvent* = POINTER TO RTSLayerEventDesc;
  RTSLayerEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_rtsLayer*: Object;
  END;
VAR
  RTSLayerEvent__sinit: BOOLEAN;
PROCEDURE RTSLayerEvent__clinit*();
BEGIN
    IF RTSLayerEvent__sinit THEN RETURN END;
    RTSLayerEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerEvent__clinit;
PROCEDURE RTSLayerEvent__initFields*(this: RTSLayerEvent);
BEGIN
    this.f_rtsLayer := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerEvent__initFields;
PROCEDURE RTSLayerEvent__init_1__pO*(this: RTSLayerEvent; l_rtsLayer: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_rtsLayer);
        IF jr_exc # NIL THEN RETURN END;
        RTSLayerEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSLayerEvent__init_1__pO;
PROCEDURE RTSLayerEvent__new_1__pO*(l_rtsLayer: Object): Object;
  VAR this: RTSLayerEvent;
BEGIN
    RTSLayerEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerEvent__init_1__pO(this, l_rtsLayer);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerEvent__new_1__pO;
PROCEDURE (VAR this: RTSLayerEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("RTSLayerEvent: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("RTSLayer: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cPathFindingLayerInterface(RTSLayerEvent__u_getRtsLayer_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: RTSLayerEventDesc) m_getRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsLayer;
    RETURN NIL;
END m_getRtsLayer_0__p_rO;
PROCEDURE (VAR this: RTSLayerEventDesc) m_setRtsLayer_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        this.f_rtsLayer := l_rtsLayer;
END m_setRtsLayer_1__pO_rV;

