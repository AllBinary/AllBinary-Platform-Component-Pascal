(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass WaypointInfoHudPaintable extends SelectionHudPaintable*)
TYPE
  WaypointInfoHudPaintable* = POINTER TO WaypointInfoHudPaintableDesc;
  WaypointInfoHudPaintableDesc* = EXTENSIBLE RECORD (SelectionHudPaintableDesc)
    f_keyvalueDrawString*: Object;
    f_rtsLayerP*: Object;
    f_textLine2Y*: INTEGER;
  END;
VAR
  WaypointInfoHudPaintable__sinit: BOOLEAN;
PROCEDURE WaypointInfoHudPaintable__clinit*();
BEGIN
    IF WaypointInfoHudPaintable__sinit THEN RETURN END;
    WaypointInfoHudPaintable__sinit := TRUE;
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WaypointInfoHudPaintable__clinit;
PROCEDURE WaypointInfoHudPaintable__initFields*(this: WaypointInfoHudPaintable);
BEGIN
    this.f_rtsLayerP := NullPathFindingLayer__sget_NULL_PATH_FINDING_LAYER();
    IF jr_exc # NIL THEN RETURN END;
END WaypointInfoHudPaintable__initFields;
PROCEDURE WaypointInfoHudPaintable__init_0__p*(this: WaypointInfoHudPaintable);
BEGIN
    SelectionHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WaypointInfoHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_keyvalueDrawString := KeyValueDrawString__new_2__hTU(jr_str("Owner: "), this.f_textX);
        IF jr_exc # NIL THEN RETURN END;
END WaypointInfoHudPaintable__init_0__p;
PROCEDURE WaypointInfoHudPaintable__new_0__p*(): Object;
  VAR this: WaypointInfoHudPaintable;
BEGIN
    WaypointInfoHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WaypointInfoHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WaypointInfoHudPaintable__new_0__p;
PROCEDURE (VAR this: WaypointInfoHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        WaypointInfoHudPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textLine2Y := ((this.f_y + jm_getHeight_0__h__cFont(l_font)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: WaypointInfoHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
BEGIN
        l_rtsLayer := jcast_RTSLayer(this.f_rtsLayerP);
        IF jr_exc # NIL THEN RETURN END;
        WaypointInfoHudPaintable__u_setName_1__hT(this.jself, jm_getName_0__h__cRTSLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        WaypointInfoHudPaintable__u_setAnimationInterface_1__hO(this.jself, jm_getVerticleBuildAnimationInterface_0__h__cRTSLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_update_1__hT__cKeyValueDrawString(this.f_keyvalueDrawString, jm_getName_0__h__cPathFindingLayerInterface(jm_getParentLayer_0__h__cRTSLayer(l_rtsLayer)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: WaypointInfoHudPaintableDesc) m_setRtsLayer_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        this.f_rtsLayerP := l_rtsLayer;
END m_setRtsLayer_1__pO_rV;
PROCEDURE (VAR this: WaypointInfoHudPaintableDesc) m_getRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsLayerP;
    RETURN NIL;
END m_getRtsLayer_0__p_rO;
PROCEDURE (VAR this: WaypointInfoHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        WaypointInfoHudPaintable__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_2__hOI__cKeyValueDrawString(this.f_keyvalueDrawString, l_graphics, this.f_textLine2Y);
        IF jr_exc # NIL THEN RETURN END;
        jm_paintXY_3__hOUU__cAnimation(WaypointInfoHudPaintable__u_getAnimationInterface_0__h(this.jself), l_graphics, this.f_imageX, this.f_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

