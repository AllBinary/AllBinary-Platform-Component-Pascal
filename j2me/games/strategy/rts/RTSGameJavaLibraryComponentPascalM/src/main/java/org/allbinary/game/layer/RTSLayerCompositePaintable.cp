(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerCompositePaintable extends Paintable*)
TYPE
  RTSLayerCompositePaintable* = POINTER TO RTSLayerCompositePaintableDesc;
  RTSLayerCompositePaintableDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_upgradeCost*: Object;
    f_downGradeCost*: Object;
    f_UPGRADE*: Object;
    f_DOWNGRADE*: Object;
    f_upgradableRTSLayerHudPaintable*: Object;
  END;
VAR
  RTSLayerCompositePaintable__sinit: BOOLEAN;
PROCEDURE RTSLayerCompositePaintable__clinit*();
BEGIN
    IF RTSLayerCompositePaintable__sinit THEN RETURN END;
    RTSLayerCompositePaintable__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerCompositePaintable__clinit;
PROCEDURE RTSLayerCompositePaintable__initFields*(this: RTSLayerCompositePaintable);
BEGIN
    this.f_upgradeCost := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_downGradeCost := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_UPGRADE := jr_str("Up: $");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWNGRADE := jr_str("Down: $-");
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerCompositePaintable__initFields;
PROCEDURE RTSLayerCompositePaintable__init_1__pO*(this: RTSLayerCompositePaintable; l_upgradableRTSLayerHudPaintable: Object);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerCompositePaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_upgradableRTSLayerHudPaintable := l_upgradableRTSLayerHudPaintable;
END RTSLayerCompositePaintable__init_1__pO;
PROCEDURE RTSLayerCompositePaintable__new_1__pO*(l_upgradableRTSLayerHudPaintable: Object): Object;
  VAR this: RTSLayerCompositePaintable;
BEGIN
    RTSLayerCompositePaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerCompositePaintable__init_1__pO(this, l_upgradableRTSLayerHudPaintable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerCompositePaintable__new_1__pO;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_update_1__pO_rV*(l_rtsLayer: Object), EXTENSIBLE;
BEGIN
        IF jm_isUpgradeable_0__h__cRTSLayer(l_rtsLayer) THEN
            RTSLayerCompositePaintable__u_setUpgradeCost_1__hT(this.jself, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_UPGRADE), jm_getUpgradeCost_0__h__cRTSLayer(l_rtsLayer))));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            RTSLayerCompositePaintable__u_setUpgradeCost_1__hT(this.jself, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF jm_isDowngradeable_0__h__cRTSLayer(l_rtsLayer) THEN
            RTSLayerCompositePaintable__u_setDownGradeCost_1__hT(this.jself, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_DOWNGRADE), jm_getDowngradeCost_0__h__cRTSLayer(l_rtsLayer))));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            RTSLayerCompositePaintable__u_setDownGradeCost_1__hT(this.jself, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_drawString_4__hOIII__cGraphics(l_graphics, RTSLayerCompositePaintable__u_getDownGradeCost_0__h(this.jself), jgetf_textX__cUpgradableRTSLayerHudPaintable(this.f_upgradableRTSLayerHudPaintable), jgetf_costY1__cUpgradableRTSLayerHudPaintable(this.f_upgradableRTSLayerHudPaintable), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hOIII__cGraphics(l_graphics, RTSLayerCompositePaintable__u_getUpgradeCost_0__h(this.jself), jgetf_textX__cUpgradableRTSLayerHudPaintable(this.f_upgradableRTSLayerHudPaintable), jgetf_costY__cUpgradableRTSLayerHudPaintable(this.f_upgradableRTSLayerHudPaintable), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_setUpgradeCost_1__pT_rV*(l_upgradeCost: Object), EXTENSIBLE;
BEGIN
        this.f_upgradeCost := l_upgradeCost;
END m_setUpgradeCost_1__pT_rV;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_getUpgradeCost_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_upgradeCost;
    RETURN NIL;
END m_getUpgradeCost_0__p_rT;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_setDownGradeCost_1__pT_rV*(l_downGradeCost: Object), EXTENSIBLE;
BEGIN
        this.f_downGradeCost := l_downGradeCost;
END m_setDownGradeCost_1__pT_rV;
PROCEDURE (VAR this: RTSLayerCompositePaintableDesc) m_getDownGradeCost_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_downGradeCost;
    RETURN NIL;
END m_getDownGradeCost_0__p_rT;

