(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass RTSScrollSelectionFormFactory extends Object*)
TYPE
  RTSScrollSelectionFormFactory* = POINTER TO RTSScrollSelectionFormFactoryDesc;
  RTSScrollSelectionFormFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RTSScrollSelectionFormFactory__sinit: BOOLEAN;
PROCEDURE RTSScrollSelectionFormFactory__clinit*();
BEGIN
    IF RTSScrollSelectionFormFactory__sinit THEN RETURN END;
    RTSScrollSelectionFormFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSScrollSelectionFormFactory__clinit;
PROCEDURE RTSScrollSelectionFormFactory__initFields*(this: RTSScrollSelectionFormFactory);
BEGIN
END RTSScrollSelectionFormFactory__initFields;
PROCEDURE RTSScrollSelectionFormFactory__init_0__p*(this: RTSScrollSelectionFormFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSScrollSelectionFormFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RTSScrollSelectionFormFactory__init_0__p;
PROCEDURE RTSScrollSelectionFormFactory__new_0__p*(): Object;
  VAR this: RTSScrollSelectionFormFactory;
BEGIN
    RTSScrollSelectionFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSScrollSelectionFormFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSScrollSelectionFormFactory__new_0__p;
PROCEDURE RTSScrollSelectionFormFactory__s_getInstance_2__pTAO*(l_formLabel: Object; l_items: JObjArray): Object;
  VAR
    l_basicColorFactory: Object;
    l_touchButtonLocationHelper: Object;
    l_displayInfo: Object;
    l_menuX: INTEGER;
    l_width: INTEGER;
    l_menuRectangle: Object;
BEGIN
    RTSScrollSelectionFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_touchButtonLocationHelper := TouchButtonLocationHelper__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_menuX := (jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(CommonButtons__s_getInstance_0__h()) + jm_getColumnsRemainderHalf_0__h__cTouchButtonLocationHelper(l_touchButtonLocationHelper));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_width := (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - ((l_menuX * 2)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_menuRectangle := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_menuX, 16), l_width, jgetf_STANDARD_BUTTON_SIZE__cCommonButtons(CommonButtons__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MultipleScrollSelectionHorizontalForm__s_createForm_7__hTAOOOIOO(l_formLabel, l_items, l_menuRectangle, jgetf_HORIZONTAL_FORM__cFormTypeFactory(FormTypeFactory__s_getInstance_0__h()), 0, jgetf_BLACK__cBasicColorFactory(l_basicColorFactory), jgetf_WHITE__cBasicColorFactory(l_basicColorFactory));
    RETURN NIL;
END RTSScrollSelectionFormFactory__s_getInstance_2__pTAO;

