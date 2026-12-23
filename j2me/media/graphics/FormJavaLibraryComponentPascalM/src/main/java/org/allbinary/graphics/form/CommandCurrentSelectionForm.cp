(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass CommandCurrentSelectionForm extends ScrollCurrentSelectionForm implements UpdateMyFontInterface*)
TYPE
  CommandCurrentSelectionForm* = POINTER TO CommandCurrentSelectionFormDesc;
  CommandCurrentSelectionFormDesc* = EXTENSIBLE RECORD (ScrollCurrentSelectionFormDesc)
    f_selectedAnimationArray*: JObjArray;
    f_unSelectedAnimationArray*: JObjArray;
  END;
VAR
  CommandCurrentSelectionForm__sinit: BOOLEAN;
  CommandCurrentSelectionForm__sv_BUTTON_GAP*: INTEGER;
PROCEDURE CommandCurrentSelectionForm__sget_BUTTON_GAP*(): INTEGER; BEGIN CommandCurrentSelectionForm__clinit(); RETURN CommandCurrentSelectionForm__sv_BUTTON_GAP END CommandCurrentSelectionForm__sget_BUTTON_GAP;
PROCEDURE CommandCurrentSelectionForm__sset_BUTTON_GAP*(v: INTEGER): INTEGER; BEGIN CommandCurrentSelectionForm__clinit(); CommandCurrentSelectionForm__sv_BUTTON_GAP := v; RETURN v END CommandCurrentSelectionForm__sset_BUTTON_GAP;
PROCEDURE CommandCurrentSelectionForm__clinit*();
BEGIN
    IF CommandCurrentSelectionForm__sinit THEN RETURN END;
    CommandCurrentSelectionForm__sinit := TRUE;
    ScrollCurrentSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommandCurrentSelectionForm__sv_BUTTON_GAP := 3;
END CommandCurrentSelectionForm__clinit;
PROCEDURE CommandCurrentSelectionForm__initFields*(this: CommandCurrentSelectionForm);
BEGIN
    this.f_selectedAnimationArray := jr_newObjArray(16);
    IF jr_exc # NIL THEN RETURN END;
    this.f_unSelectedAnimationArray := jr_newObjArray(16);
    IF jr_exc # NIL THEN RETURN END;
END CommandCurrentSelectionForm__initFields;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_centeredLeft_1__pI_rI*(l_width: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jr_idiv(((jm_getMaxX_0__h__cRectangle(this.f_rectangle) - l_width)), 2);
    RETURN 0;
END m_centeredLeft_1__pI_rI;
(*jparams CommandCurrentSelectionForm__m_getXVerticalForm_4__pIOII_rI _,ABCustomItem,_,_*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_getXVerticalForm_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_buttonWidth: INTEGER;
BEGIN
        l_buttonWidth := ((jm_getMinimumWidth_0__h__cABCustomItem(l_item) + this.f_border) - CommandCurrentSelectionForm__sget_BUTTON_GAP());
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (((CommandCurrentSelectionForm__u_centeredLeft_1__hI(this.jself, l_buttonWidth) - l_dx) + this.f_halfBorder) + CommandCurrentSelectionForm__sget_BUTTON_GAP());
    RETURN 0;
END m_getXVerticalForm_4__pIOII_rI;
(*jparams CommandCurrentSelectionForm__m_getSelectedIndexForPointVerticalDx_4__pIOII_rI _,ABCustomItem,_,_*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_getSelectedIndexForPointVerticalDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN CommandCurrentSelectionForm__u_centeredLeft_1__hU(this.jself, (jm_getMinimumWidth_0__h__cABCustomItem(l_item) + this.f_border));
    RETURN 0;
END m_getSelectedIndexForPointVerticalDx_4__pIOII_rI;
PROCEDURE CommandCurrentSelectionForm__init_6__pTAOIZOO*(this: CommandCurrentSelectionForm; l_title: Object; l_items: JObjArray; l_border: INTEGER; l_moveForSmallScreen: BOOLEAN; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ScrollCurrentSelectionForm__init_8__hTAOOIIZOO(this, l_title, l_items, ItemPaintableFactory__s_getInstance_0__h(), l_border, (-3), l_moveForSmallScreen, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__u_initAnimations_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__u_addAll_1__hAO(this, l_items);
        IF jr_exc # NIL THEN RETURN END;
END CommandCurrentSelectionForm__init_6__pTAOIZOO;
PROCEDURE CommandCurrentSelectionForm__new_6__pTAOIZOO*(l_title: Object; l_items: JObjArray; l_border: INTEGER; l_moveForSmallScreen: BOOLEAN; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: CommandCurrentSelectionForm;
BEGIN
    CommandCurrentSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommandCurrentSelectionForm__init_6__pTAOIZOO(this, l_title, l_items, l_border, l_moveForSmallScreen, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommandCurrentSelectionForm__new_6__pTAOIZOO;
(*jparams CommandCurrentSelectionForm__m_updateMeasurement_1__pO_rV Graphics*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        CommandCurrentSelectionForm__u_updateAll_2__hOAO(this.jself, l_graphics, CommandCurrentSelectionForm__u_getAllitems_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_initAnimations_0__p_rV*(), EXTENSIBLE;
  VAR
    l_nullAnimation: Object;
    l_index: INTEGER;
BEGIN
        l_nullAnimation := jm_getInstance_1__hI__cNullAnimationFactory(NullAnimationFactory__s_getFactoryInstance_0__h(), 0);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jr_alen(this.f_selectedAnimationArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_selectedAnimationArray.a[l_index] := l_nullAnimation;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := jr_alen(this.f_unSelectedAnimationArray);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_unSelectedAnimationArray.a[l_index] := l_nullAnimation;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initAnimations_0__p_rV;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_addAll_1__pAO_rV*(l_items: JObjArray), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(l_items);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            CommandCurrentSelectionForm__u_addAt_2__hIO(this.jself, l_index, l_items.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addAll_1__pAO_rV;
(*jparams CommandCurrentSelectionForm__m_addAt_2__pIO_rV _,ABCustomItem*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_addAt_2__pIO_rV*(l_index: INTEGER; l_item: Object), EXTENSIBLE;
  VAR
    l_basicColorFactory: Object;
    l_buttonColor: Object;
    l_selectedButtonColor: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_adjustedBorder: INTEGER;
    l_offset: INTEGER;
    l_rectWidth: INTEGER;
    l_rectHeight: INTEGER;
BEGIN
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_buttonColor := jgetf_TRANSPARENT_GREY__cBasicColorFactory(l_basicColorFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_selectedButtonColor := jgetf_TRANSPARENT_RED__cBasicColorFactory(l_basicColorFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getMinimumWidth_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getMinimumHeight_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedBorder := CommandCurrentSelectionForm__sget_BUTTON_GAP();
        IF jr_exc # NIL THEN RETURN END;
        l_offset := (-((this.f_halfBorder + l_adjustedBorder)));
        IF jr_exc # NIL THEN RETURN END;
        l_rectWidth := ((l_width + this.f_border) - l_adjustedBorder);
        IF jr_exc # NIL THEN RETURN END;
        l_rectHeight := ((l_height + this.f_border) - l_adjustedBorder);
        IF jr_exc # NIL THEN RETURN END;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
            this.f_selectedAnimationArray.a[l_index] := RectangleAdjustedAnimation__new_5__hIIIIO(l_rectWidth, l_rectHeight, l_offset, l_offset, l_selectedButtonColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_selectedAnimationArray.a[l_index] := RectangleFilledAdjustedAnimation__new_5__hIIIIO(l_rectWidth, l_rectHeight, l_offset, l_offset, l_selectedButtonColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedBorder := 4;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
            this.f_unSelectedAnimationArray.a[l_index] := RectangleAdjustedAnimation__new_5__hIIIIO(l_rectWidth, l_rectHeight, l_offset, l_offset, l_buttonColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_unSelectedAnimationArray.a[l_index] := RectangleFilledAdjustedAnimation__new_5__hIIIIO(l_rectWidth, l_rectHeight, l_offset, l_offset, l_buttonColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addAt_2__pIO_rV;
(*jparams CommandCurrentSelectionForm__m_updateAll_2__pOAO_rV Graphics,_*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_updateAll_2__pOAO_rV*(l_graphics: Object; l_items: JObjArray), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := jr_alen(l_items);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_preMeasurement_1__hO__cABCustomItem(l_items.a[l_index], l_graphics);
            IF jr_exc # NIL THEN RETURN END;
            CommandCurrentSelectionForm__u_updateAt_2__hIO(this.jself, l_index, l_items.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateAll_2__pOAO_rV;
(*jparams CommandCurrentSelectionForm__m_updateAt_2__pIO_rV _,ABCustomItem*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_updateAt_2__pIO_rV*(l_index: INTEGER; l_item: Object), EXTENSIBLE;
  VAR
    l_basicColorFactory: Object;
    l_buttonColor: Object;
    l_selectedButtonColor: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_adjustedBorder: INTEGER;
    l_offset: INTEGER;
    l_rectWidth: INTEGER;
    l_rectHeight: INTEGER;
    l_rectangleAdjustedAnimation: Object;
    l_rectangleAdjustedAnimation_j1: Object;
BEGIN
        l_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_buttonColor := jgetf_TRANSPARENT_GREY__cBasicColorFactory(l_basicColorFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_selectedButtonColor := jgetf_TRANSPARENT_RED__cBasicColorFactory(l_basicColorFactory);
        IF jr_exc # NIL THEN RETURN END;
        l_width := jm_getMinimumWidth_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN END;
        l_height := jm_getMinimumHeight_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedBorder := CommandCurrentSelectionForm__sget_BUTTON_GAP();
        IF jr_exc # NIL THEN RETURN END;
        l_offset := (-((this.f_halfBorder + l_adjustedBorder)));
        IF jr_exc # NIL THEN RETURN END;
        l_rectWidth := ((l_width + this.f_border) - l_adjustedBorder);
        IF jr_exc # NIL THEN RETURN END;
        l_rectHeight := ((l_height + this.f_border) - l_adjustedBorder);
        IF jr_exc # NIL THEN RETURN END;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
            l_rectangleAdjustedAnimation_j1 := jcast_RectangleAdjustedAnimation(this.f_selectedAnimationArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWidth_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_rectWidth);
            IF jr_exc # NIL THEN RETURN END;
            jm_setHeight_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_rectHeight);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetX_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetY_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_selectedButtonColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_rectangleAdjustedAnimation := jcast_RectangleFilledAdjustedAnimation(this.f_selectedAnimationArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWidth_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_rectWidth);
            IF jr_exc # NIL THEN RETURN END;
            jm_setHeight_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_rectHeight);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetX_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetY_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_selectedButtonColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedBorder := 4;
        IF (J2MEUtil__s_isJ2ME_0__h() OR J2MEUtil__s_isHTML_0__h()) THEN
            l_rectangleAdjustedAnimation_j1 := jcast_RectangleAdjustedAnimation(this.f_unSelectedAnimationArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWidth_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_rectWidth);
            IF jr_exc # NIL THEN RETURN END;
            jm_setHeight_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_rectHeight);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetX_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetY_1__hI__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cRectangleAdjustedAnimation(l_rectangleAdjustedAnimation_j1, l_buttonColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_rectangleAdjustedAnimation := jcast_RectangleFilledAdjustedAnimation(this.f_unSelectedAnimationArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            jm_setWidth_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_rectWidth);
            IF jr_exc # NIL THEN RETURN END;
            jm_setHeight_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_rectHeight);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetX_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOffsetY_1__hI__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_offset);
            IF jr_exc # NIL THEN RETURN END;
            jm_setBasicColorP_1__hO__cRectangleFilledAdjustedAnimation(l_rectangleAdjustedAnimation, l_buttonColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateAt_2__pIO_rV;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_getSelectedCommand_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
    l_commandTextItem: Object;
BEGIN
        l_index := CommandCurrentSelectionForm__super_getSelectedIndex_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_commandTextItem := jcast_CommandTextItem(CommandCurrentSelectionForm__u_get_1__hI(this.jself, l_index));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCommand_0__h__cCommandTextItem(l_commandTextItem);
    RETURN NIL;
END m_getSelectedCommand_0__p_rO;
(*jparams CommandCurrentSelectionForm__m_append_1__pO_rI ABCustomItem*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_append_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
  VAR
    l_result: INTEGER;
BEGIN
        l_result := CommandCurrentSelectionForm__super_append_1__hO(this.jself, l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        CommandCurrentSelectionForm__u_addAt_2__hIO(this.jself, l_result, l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_result;
    RETURN 0;
END m_append_1__pO_rI;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_delete_1__pI_rV*(l_itemNum: INTEGER), EXTENSIBLE;
BEGIN
        CommandCurrentSelectionForm__super_delete_1__hI(this.jself, l_itemNum);
        IF jr_exc # NIL THEN RETURN END;
END m_delete_1__pI_rV;
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_deleteAll_0__p_rV*(), EXTENSIBLE;
BEGIN
        CommandCurrentSelectionForm__u_initAnimations_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__super_deleteAll_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_deleteAll_0__p_rV;
(*jparams CommandCurrentSelectionForm__m_insert_2__pIO_rV _,ABCustomItem*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_insert_2__pIO_rV*(l_itemNum: INTEGER; l_item: Object), EXTENSIBLE;
BEGIN
        CommandCurrentSelectionForm__super_insert_2__hIO(this.jself, l_itemNum, l_item);
        IF jr_exc # NIL THEN RETURN END;
END m_insert_2__pIO_rV;
(*jparams CommandCurrentSelectionForm__m_set_2__pIO_rV _,ABCustomItem*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_set_2__pIO_rV*(l_itemNum: INTEGER; l_item: Object), EXTENSIBLE;
BEGIN
        CommandCurrentSelectionForm__super_set_2__hIO(this.jself, l_itemNum, l_item);
        IF jr_exc # NIL THEN RETURN END;
END m_set_2__pIO_rV;
(*jparams CommandCurrentSelectionForm__m_paint_1__pO_rV Graphics*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        CommandCurrentSelectionForm__super_paint_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
(*jparams CommandCurrentSelectionForm__m_paintItem_5__pOIOII_rI Graphics,_,ABCustomItem,_,_*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_paintItem_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_selectedAnimationArray.a[l_index], l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN CommandCurrentSelectionForm__super_paintItem_5__hOIOII(this.jself, l_graphics, l_index, l_item, l_x, l_y);
    RETURN 0;
END m_paintItem_5__pOIOII_rI;
(*jparams CommandCurrentSelectionForm__m_paintUnselectedItem_5__pOIOII_rI Graphics,_,ABCustomItem,_,_*)
PROCEDURE (VAR this: CommandCurrentSelectionFormDesc) m_paintUnselectedItem_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cAnimation(this.f_unSelectedAnimationArray.a[l_index], l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN CommandCurrentSelectionForm__super_paintUnselectedItem_5__hOIOII(this.jself, l_graphics, l_index, l_item, l_x, l_y);
    RETURN 0;
END m_paintUnselectedItem_5__pOIOII_rI;

