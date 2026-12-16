(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerHudPaintable extends SelectionHudPaintable implements UpdateMyFontInterface*)
TYPE
  RTSLayerHudPaintable* = POINTER TO RTSLayerHudPaintableDesc;
  RTSLayerHudPaintableDesc* = EXTENSIBLE RECORD (SelectionHudPaintableDesc)
    f_weaponProperties*: JObjArray;
    f_rtsLayer*: Object;
    f_costY*: INTEGER;
    f_costY1*: INTEGER;
    f_fontHeight*: INTEGER;
  END;
VAR
  RTSLayerHudPaintable__sinit: BOOLEAN;
  RTSLayerHudPaintable__sv_instance*: Object;
PROCEDURE RTSLayerHudPaintable__sget_instance*(): Object; BEGIN RTSLayerHudPaintable__clinit(); RETURN RTSLayerHudPaintable__sv_instance END RTSLayerHudPaintable__sget_instance;
PROCEDURE RTSLayerHudPaintable__sset_instance*(v: Object): Object; BEGIN RTSLayerHudPaintable__clinit(); RTSLayerHudPaintable__sv_instance := v; RETURN v END RTSLayerHudPaintable__sset_instance;
PROCEDURE RTSLayerHudPaintable__clinit*();
BEGIN
    IF RTSLayerHudPaintable__sinit THEN RETURN END;
    RTSLayerHudPaintable__sinit := TRUE;
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerHudPaintable__sv_instance := RTSLayerHudPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerHudPaintable__clinit;
PROCEDURE RTSLayerHudPaintable__initFields*(this: RTSLayerHudPaintable);
BEGIN
    this.f_weaponProperties := jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_rtsLayer := CollidableDestroyableDamageableLayer__s_getNullInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerHudPaintable__initFields;
PROCEDURE RTSLayerHudPaintable__s_getInstance_0__p*(): Object;
BEGIN
    RTSLayerHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RTSLayerHudPaintable__sget_instance();
    RETURN NIL;
END RTSLayerHudPaintable__s_getInstance_0__p;
PROCEDURE RTSLayerHudPaintable__init_0__p*(this: RTSLayerHudPaintable);
BEGIN
    SelectionHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerHudPaintable__init_0__p;
PROCEDURE RTSLayerHudPaintable__new_0__p*(): Object;
  VAR this: RTSLayerHudPaintable;
BEGIN
    RTSLayerHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerHudPaintable__new_0__p;
PROCEDURE (VAR this: RTSLayerHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        RTSLayerHudPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        this.f_costY1 := ((this.f_y + ((((jr_alen(this.f_weaponProperties) + 1)) * this.f_fontHeight))));
        IF jr_exc # NIL THEN RETURN END;
        IF (~AndroidUtil__s_isAndroid_0__h()) THEN
            this.f_costY := this.f_costY1;
        ELSE
            this.f_costY := ((this.f_y + ((((jr_alen(this.f_weaponProperties) + 2)) * this.f_fontHeight))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: RTSLayerHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_partInterface: Object;
BEGIN
        RTSLayerHudPaintable__u_setName_1__hT(this.jself, jm_getName_0__h__cCollidableDestroyableDamageableLayer(RTSLayerHudPaintable__u_getRtsLayer_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        l_partInterface := jcast_BasicWeaponPart(jr_elemObjArray(jm_getPartInterfaceArray_0__h__cCollidableDestroyableDamageableLayer(RTSLayerHudPaintable__u_getRtsLayer_0__h(this.jself)), 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_weaponProperties := jm_toStringArray_0__h__cWeaponProperties(jm_getWeaponProperties_0__h__cBasicWeaponPart(l_partInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: RTSLayerHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        RTSLayerHudPaintable__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_weaponProperties);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTUUI__cGraphics(l_graphics, this.f_weaponProperties.a[l_index], this.f_textX, (this.f_y + ((((l_index + 1)) * this.f_fontHeight))), 0);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: RTSLayerHudPaintableDesc) m_setRtsLayer_1__pO_rV*(l_rtsLayer_j1: Object), EXTENSIBLE;
BEGIN
        this.f_rtsLayer := l_rtsLayer_j1;
END m_setRtsLayer_1__pO_rV;
PROCEDURE (VAR this: RTSLayerHudPaintableDesc) m_getRtsLayer_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_rtsLayer;
    RETURN NIL;
END m_getRtsLayer_0__p_rO;

