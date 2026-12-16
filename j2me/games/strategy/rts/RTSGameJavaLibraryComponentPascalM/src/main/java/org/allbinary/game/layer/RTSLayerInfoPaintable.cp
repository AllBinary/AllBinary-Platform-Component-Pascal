(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSLayerInfoPaintable extends InitUpdatePaintable*)
TYPE
  RTSLayerInfoPaintable* = POINTER TO RTSLayerInfoPaintableDesc;
  RTSLayerInfoPaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_initUpdatePaintable*: Object;
  END;
VAR
  RTSLayerInfoPaintable__sinit: BOOLEAN;
PROCEDURE RTSLayerInfoPaintable__clinit*();
BEGIN
    IF RTSLayerInfoPaintable__sinit THEN RETURN END;
    RTSLayerInfoPaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerInfoPaintable__clinit;
PROCEDURE RTSLayerInfoPaintable__initFields*(this: RTSLayerInfoPaintable);
BEGIN
    this.f_initUpdatePaintable := NullInitUpdatePaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerInfoPaintable__initFields;
PROCEDURE RTSLayerInfoPaintable__init_0__p*(this: RTSLayerInfoPaintable);
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSLayerInfoPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSLayerInfoPaintable__init_0__p;
PROCEDURE RTSLayerInfoPaintable__new_0__p*(): Object;
  VAR this: RTSLayerInfoPaintable;
BEGIN
    RTSLayerInfoPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSLayerInfoPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSLayerInfoPaintable__new_0__p;
PROCEDURE (VAR this: RTSLayerInfoPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_update_0__h__cInitUpdatePaintable(this.f_initUpdatePaintable);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: RTSLayerInfoPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cInitUpdatePaintable(this.f_initUpdatePaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: RTSLayerInfoPaintableDesc) m_updateRTSLayerInfoInit_1__pO_rV*(l_hudPaintable: Object), EXTENSIBLE;
BEGIN
        this.f_initUpdatePaintable := l_hudPaintable;
END m_updateRTSLayerInfoInit_1__pO_rV;
PROCEDURE (VAR this: RTSLayerInfoPaintableDesc) m_updateRTSLayerInfoSelection_1__pO_rV*(l_hudPaintable_j1: Object), EXTENSIBLE;
BEGIN
        jm_updateSelectionInfo_0__h__cSelectionHudPaintable(l_hudPaintable_j1);
        IF jr_exc # NIL THEN RETURN END;
        this.f_initUpdatePaintable := l_hudPaintable_j1;
END m_updateRTSLayerInfoSelection_1__pO_rV;

