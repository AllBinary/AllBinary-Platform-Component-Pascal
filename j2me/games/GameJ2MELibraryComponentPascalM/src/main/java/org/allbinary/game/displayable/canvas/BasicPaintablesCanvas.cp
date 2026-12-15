(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BasicPaintablesCanvas extends GameCommandCanvas*)
TYPE
  BasicPaintablesCanvas* = POINTER TO BasicPaintablesCanvasDesc;
  BasicPaintablesCanvasDesc* = EXTENSIBLE RECORD (GameCommandCanvasDesc)
    f_paintableArray*: JObjArray;
    f_colorFillPaintable*: Object;
  END;
VAR
  BasicPaintablesCanvas__sinit: BOOLEAN;
PROCEDURE BasicPaintablesCanvas__clinit*();
BEGIN
    IF BasicPaintablesCanvas__sinit THEN RETURN END;
    BasicPaintablesCanvas__sinit := TRUE;
    GameCommandCanvas__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicPaintablesCanvas__clinit;
PROCEDURE BasicPaintablesCanvas__initFields*(this: BasicPaintablesCanvas);
BEGIN
END BasicPaintablesCanvas__initFields;
PROCEDURE BasicPaintablesCanvas__init_4__pOTOAO*(this: BasicPaintablesCanvas; l_cmdListener: Object; l_name: Object; l_allBinaryGameLayerManager: Object; l_paintableArray: JObjArray);
BEGIN
        GameCommandCanvas__init_4__hOTOO(this, l_cmdListener, l_name, jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager));
        IF jr_exc # NIL THEN RETURN END;
        BasicPaintablesCanvas__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintableArray := l_paintableArray;
        this.f_colorFillPaintable := jm_getInstance_2__hOZ__cColorFillPaintableFactory(ColorFillPaintableFactory__s_getInstance_0__h(), jm_getBackgroundBasicColor_0__h__cAllBinaryGameLayerManager(l_allBinaryGameLayerManager), FALSE);
        IF jr_exc # NIL THEN RETURN END;
END BasicPaintablesCanvas__init_4__pOTOAO;
PROCEDURE BasicPaintablesCanvas__new_4__pOTOAO*(l_cmdListener: Object; l_name: Object; l_allBinaryGameLayerManager: Object; l_paintableArray: JObjArray): Object;
  VAR this: BasicPaintablesCanvas;
BEGIN
    BasicPaintablesCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicPaintablesCanvas__init_4__pOTOAO(this, l_cmdListener, l_name, l_allBinaryGameLayerManager, l_paintableArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicPaintablesCanvas__new_4__pOTOAO;
PROCEDURE (VAR this: BasicPaintablesCanvasDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        jm_paint_1__hO__cColorFillBasePaintable(this.f_colorFillPaintable, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hU__cGraphics(l_graphics, this.f_foregroundColor);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jr_alen(this.f_paintableArray) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paint_1__hO__cPaintable(this.f_paintableArray.a[l_index], l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BasicPaintablesCanvas__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

