(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass PreGameSelectorPaintable extends InitUpdatePaintable*)
TYPE
  PreGameSelectorPaintable* = POINTER TO PreGameSelectorPaintableDesc;
  PreGameSelectorPaintableDesc* = EXTENSIBLE RECORD (InitUpdatePaintableDesc)
    f_title*: Object;
    f_canvasDrawLineString*: Object;
    f_preGameScrollSelectionForm*: Object;
  END;
VAR
  PreGameSelectorPaintable__sinit: BOOLEAN;
PROCEDURE PreGameSelectorPaintable__clinit*();
BEGIN
    IF PreGameSelectorPaintable__sinit THEN RETURN END;
    PreGameSelectorPaintable__sinit := TRUE;
    InitUpdatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PreGameSelectorPaintable__clinit;
PROCEDURE PreGameSelectorPaintable__initFields*(this: PreGameSelectorPaintable);
BEGIN
END PreGameSelectorPaintable__initFields;
PROCEDURE PreGameSelectorPaintable__init_2__pTO*(this: PreGameSelectorPaintable; l_title: Object; l_preGameScrollSelectionForm: Object);
  VAR
    l_displayInfo: Object;
BEGIN
    InitUpdatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PreGameSelectorPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_title := l_title;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasDrawLineString := CanvasDrawLineString__new_2__hII(jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(l_displayInfo), 0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_preGameScrollSelectionForm := l_preGameScrollSelectionForm;
END PreGameSelectorPaintable__init_2__pTO;
PROCEDURE PreGameSelectorPaintable__new_2__pTO*(l_title: Object; l_preGameScrollSelectionForm: Object): Object;
  VAR this: PreGameSelectorPaintable;
BEGIN
    PreGameSelectorPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PreGameSelectorPaintable__init_2__pTO(this, l_title, l_preGameScrollSelectionForm);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PreGameSelectorPaintable__new_2__pTO;
PROCEDURE (VAR this: PreGameSelectorPaintableDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayInfo: Object;
BEGIN
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvasDrawLineString := CanvasDrawLineString__new_2__hII(jm_getLastHalfWidth_0__h__cDisplayInfoSingleton(l_displayInfo), 0);
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: PreGameSelectorPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_3__hOTI__cCanvasDrawLineString(this.f_canvasDrawLineString, l_graphics, PreGameSelectorPaintable__uget_title(this.jself), 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_paint_1__hO__cPreGameScrollSelectionForm(PreGameSelectorPaintable__u_getPreGameSelectionForm_0__h(this.jself), l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: PreGameSelectorPaintableDesc) m_getPreGameSelectionForm_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_preGameScrollSelectionForm;
    RETURN NIL;
END m_getPreGameSelectionForm_0__p_rO;

