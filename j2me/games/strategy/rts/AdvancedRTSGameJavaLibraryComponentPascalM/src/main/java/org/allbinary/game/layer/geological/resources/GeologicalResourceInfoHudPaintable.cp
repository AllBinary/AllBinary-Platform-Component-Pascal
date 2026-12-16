(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalResourceInfoHudPaintable extends WaypointInfoHudPaintable*)
TYPE
  GeologicalResourceInfoHudPaintable* = POINTER TO GeologicalResourceInfoHudPaintableDesc;
  GeologicalResourceInfoHudPaintableDesc* = EXTENSIBLE RECORD (WaypointInfoHudPaintableDesc)
    f_keyvalueDrawString*: Object;
    f_fontHeight*: INTEGER;
  END;
VAR
  GeologicalResourceInfoHudPaintable__sinit: BOOLEAN;
  GeologicalResourceInfoHudPaintable__sv_RESOURCES*: Object;
PROCEDURE GeologicalResourceInfoHudPaintable__sget_RESOURCES*(): Object; BEGIN GeologicalResourceInfoHudPaintable__clinit(); RETURN GeologicalResourceInfoHudPaintable__sv_RESOURCES END GeologicalResourceInfoHudPaintable__sget_RESOURCES;
PROCEDURE GeologicalResourceInfoHudPaintable__sset_RESOURCES*(v: Object): Object; BEGIN GeologicalResourceInfoHudPaintable__clinit(); GeologicalResourceInfoHudPaintable__sv_RESOURCES := v; RETURN v END GeologicalResourceInfoHudPaintable__sset_RESOURCES;
PROCEDURE GeologicalResourceInfoHudPaintable__clinit*();
BEGIN
    IF GeologicalResourceInfoHudPaintable__sinit THEN RETURN END;
    GeologicalResourceInfoHudPaintable__sinit := TRUE;
    WaypointInfoHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeologicalResourceInfoHudPaintable__sv_RESOURCES := jr_str("Resources: ");
    IF jr_exc # NIL THEN RETURN END;
END GeologicalResourceInfoHudPaintable__clinit;
PROCEDURE GeologicalResourceInfoHudPaintable__initFields*(this: GeologicalResourceInfoHudPaintable);
BEGIN
    this.f_fontHeight := 0;
END GeologicalResourceInfoHudPaintable__initFields;
PROCEDURE GeologicalResourceInfoHudPaintable__init_0__p*(this: GeologicalResourceInfoHudPaintable);
BEGIN
    WaypointInfoHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeologicalResourceInfoHudPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_keyvalueDrawString := KeyValueDrawCharArray__new_2__hTU(GeologicalResourceInfoHudPaintable__sget_RESOURCES(), this.f_textX);
        IF jr_exc # NIL THEN RETURN END;
END GeologicalResourceInfoHudPaintable__init_0__p;
PROCEDURE GeologicalResourceInfoHudPaintable__new_0__p*(): Object;
  VAR this: GeologicalResourceInfoHudPaintable;
BEGIN
    GeologicalResourceInfoHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalResourceInfoHudPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalResourceInfoHudPaintable__new_0__p;
PROCEDURE (VAR this: GeologicalResourceInfoHudPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        GeologicalResourceInfoHudPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := ((2 * jm_getHeight_0__h__cFont(l_font)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: GeologicalResourceInfoHudPaintableDesc) m_updateSelectionInfo_0__p_rV*(), EXTENSIBLE;
  VAR
    l_rtsLayer: Object;
    l_list: Object;
    l_total: INTEGER;
    l_geographicMapCellPosition: Object;
    l_index: INTEGER;
BEGIN
        GeologicalResourceInfoHudPaintable__super_updateSelectionInfo_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_rtsLayer := jcast_RTSLayer(this.f_rtsLayerP);
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getOccupyingGeographicMapCellPositionList_0__h__cGeographicMapCellPositionAreaBase(jgetf_geographicMapCellPositionAreaBase__cRTSLayer(l_rtsLayer));
        IF jr_exc # NIL THEN RETURN END;
        l_total := 0;
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_geographicMapCellPosition := jcast_GeologicalGeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_total := (l_total + jm_getTotal_0__h__cGeologicalResource(jm_getGeologicalResource_0__h__cGeologicalGeographicMapCellPosition(l_geographicMapCellPosition)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_update_2__hACI__cKeyValueDrawCharArray(this.f_keyvalueDrawString, jm_getCharArray_1__hI__cPrimitiveLongUtil(GeologicalResourceInfoHudPaintable__u_getPrimitiveLongUtil_0__h(this.jself), l_total), jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(GeologicalResourceInfoHudPaintable__u_getPrimitiveLongUtil_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateSelectionInfo_0__p_rV;
PROCEDURE (VAR this: GeologicalResourceInfoHudPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        GeologicalResourceInfoHudPaintable__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_2__hOU__cKeyValueDrawCharArray(this.f_keyvalueDrawString, l_graphics, ((this.f_y + this.f_fontHeight)));
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

