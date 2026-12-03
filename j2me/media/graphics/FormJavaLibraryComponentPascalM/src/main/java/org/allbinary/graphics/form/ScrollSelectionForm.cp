(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollSelectionForm extends PaintableForm*)
TYPE
  ScrollSelectionForm* = POINTER TO ScrollSelectionFormDesc;
  ScrollSelectionFormDesc* = EXTENSIBLE RECORD (PaintableFormDesc)
    f_rectangleCollisionUtil*: Object;
    f_border*: INTEGER;
    f_halfBorder*: INTEGER;
    f_buttonBasicColor*: Object;
    f_scrollSelectionFormFormTypeItemIndexPaintable*: Object;
    f_formTypeItemIndexDx*: Object;
    f_paintable*: Object;
    f_adjustedExtraBorder*: INTEGER;
  END;
VAR
  ScrollSelectionForm__sinit: BOOLEAN;
  ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_FORM*: Object;
  ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_HORIZONTAL_FORM*: Object;
  ScrollSelectionForm__sv_INSIDE_FORM*: Object;
  ScrollSelectionForm__sv_IS_IN_FORM*: Object;
  ScrollSelectionForm__sv_GET_SELECTED_INDEX*: Object;
PROCEDURE ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_FORM*(): Object; BEGIN ScrollSelectionForm__clinit(); RETURN ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_FORM END ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_FORM;
PROCEDURE ScrollSelectionForm__sset_NULL_SCROLL_SELECTION_FORM*(v: Object): Object; BEGIN ScrollSelectionForm__clinit(); ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_FORM := v; RETURN v END ScrollSelectionForm__sset_NULL_SCROLL_SELECTION_FORM;
PROCEDURE ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_HORIZONTAL_FORM*(): Object; BEGIN ScrollSelectionForm__clinit(); RETURN ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_HORIZONTAL_FORM END ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_HORIZONTAL_FORM;
PROCEDURE ScrollSelectionForm__sset_NULL_SCROLL_SELECTION_HORIZONTAL_FORM*(v: Object): Object; BEGIN ScrollSelectionForm__clinit(); ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_HORIZONTAL_FORM := v; RETURN v END ScrollSelectionForm__sset_NULL_SCROLL_SELECTION_HORIZONTAL_FORM;
PROCEDURE ScrollSelectionForm__sget_INSIDE_FORM*(): Object; BEGIN ScrollSelectionForm__clinit(); RETURN ScrollSelectionForm__sv_INSIDE_FORM END ScrollSelectionForm__sget_INSIDE_FORM;
PROCEDURE ScrollSelectionForm__sset_INSIDE_FORM*(v: Object): Object; BEGIN ScrollSelectionForm__clinit(); ScrollSelectionForm__sv_INSIDE_FORM := v; RETURN v END ScrollSelectionForm__sset_INSIDE_FORM;
PROCEDURE ScrollSelectionForm__sget_IS_IN_FORM*(): Object; BEGIN ScrollSelectionForm__clinit(); RETURN ScrollSelectionForm__sv_IS_IN_FORM END ScrollSelectionForm__sget_IS_IN_FORM;
PROCEDURE ScrollSelectionForm__sset_IS_IN_FORM*(v: Object): Object; BEGIN ScrollSelectionForm__clinit(); ScrollSelectionForm__sv_IS_IN_FORM := v; RETURN v END ScrollSelectionForm__sset_IS_IN_FORM;
PROCEDURE ScrollSelectionForm__sget_GET_SELECTED_INDEX*(): Object; BEGIN ScrollSelectionForm__clinit(); RETURN ScrollSelectionForm__sv_GET_SELECTED_INDEX END ScrollSelectionForm__sget_GET_SELECTED_INDEX;
PROCEDURE ScrollSelectionForm__sset_GET_SELECTED_INDEX*(v: Object): Object; BEGIN ScrollSelectionForm__clinit(); ScrollSelectionForm__sv_GET_SELECTED_INDEX := v; RETURN v END ScrollSelectionForm__sset_GET_SELECTED_INDEX;
PROCEDURE ScrollSelectionForm__clinit*();
BEGIN
    IF ScrollSelectionForm__sinit THEN RETURN END;
    ScrollSelectionForm__sinit := TRUE;
    PaintableForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_FORM := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionForm__sv_NULL_SCROLL_SELECTION_HORIZONTAL_FORM := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionForm__sv_INSIDE_FORM := jr_str(" inside form");
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionForm__sv_IS_IN_FORM := jr_str("isInForm");
    IF jr_exc # NIL THEN RETURN END;
    ScrollSelectionForm__sv_GET_SELECTED_INDEX := jr_str("getSelectedIndexForPoint");
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionForm__clinit;
PROCEDURE ScrollSelectionForm__initFields*(this: ScrollSelectionForm);
BEGIN
    this.f_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_scrollSelectionFormFormTypeItemIndexPaintable := ItemIndexPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_formTypeItemIndexDx := ItemIndexDx__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_paintable := ItemPaintableFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionForm__initFields;
PROCEDURE ScrollSelectionForm__s_createForm_6__pTAOOIOO*(l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_border: INTEGER; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR
    l_commonStrings: Object;
    l_logUtil: Object;
    l_e: Object;
    jres_N81564: Object;
    jexc_N81564: Object;
    jtbrk_N81564: BOOLEAN;
    jtcont_N81564: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81564();
  BEGIN
            IF (l_formPaintableFactory = ItemPaintableFactory__s_getInstance_0__h()) THEN
                jretv := ScrollSelectionForm__new_7__hTAOOIIOO(l_title, l_items, l_formPaintableFactory, l_border, (-3), l_backgroundBasicColor, l_foregroundBasicColor); jret := TRUE; RETURN;
            ELSE
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                l_logUtil := LogUtil__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jretv := PaintableForm__s_getNullPaintableForm_0__h(); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81564;
BEGIN
    ScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N81564 := FALSE; jtcont_N81564 := FALSE; jres_N81564 := NIL;
        jtry_N81564(); jres_N81564 := jr_takeExc();
        IF jres_N81564 # NIL THEN
            jexc_N81564 := jr_excObj(jres_N81564);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81564) THEN
                l_e := jexc_N81564;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_logUtil := LogUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN PaintableForm__s_getNullPaintableForm_0__h();
            ELSE
                jr_throw(jres_N81564);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END ScrollSelectionForm__s_createForm_6__pTAOOIOO;
PROCEDURE ScrollSelectionForm__s_getNullScrollSelectionForm_0__p*(): Object;
BEGIN
    ScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_FORM() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_FORM(), ScrollSelectionForm__s_createForm_6__hTAOOIOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jr_newObjArray(0), ItemPaintableFactory__s_getInstance_0__h(), 0, jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ScrollSelectionForm(ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_FORM());
    RETURN NIL;
END ScrollSelectionForm__s_getNullScrollSelectionForm_0__p;
PROCEDURE ScrollSelectionForm__s_getNullScrollSelectionFormHorizontal_0__p*(): Object;
BEGIN
    ScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_HORIZONTAL_FORM() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_HORIZONTAL_FORM(), ScrollSelectionForm__s_createForm_6__hTAOOIOO(jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), jr_newObjArray(0), ItemPaintableFactory__s_getInstance_0__h(), 0, jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_ScrollSelectionForm(ScrollSelectionForm__sget_NULL_SCROLL_SELECTION_HORIZONTAL_FORM());
    RETURN NIL;
END ScrollSelectionForm__s_getNullScrollSelectionFormHorizontal_0__p;
PROCEDURE ScrollSelectionForm__init_7__pTAOOIIOO*(this: ScrollSelectionForm; l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_border: INTEGER; l_adjustedExtraBorder: INTEGER; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        PaintableForm__init_4__hTAOOO(this, l_title, l_items, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        ScrollSelectionForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_adjustedExtraBorder := l_adjustedExtraBorder;
        this.f_buttonBasicColor := l_foregroundBasicColor;
        this.f_border := l_border;
        this.f_halfBorder := (jr_ishr(l_border, 1));
        IF jr_exc # NIL THEN RETURN END;
        this.f_paintable := jm_getInstanceItemPaintable_1__hO__cItemPaintableFactory(l_formPaintableFactory, this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollSelectionForm__init_7__pTAOOIIOO;
PROCEDURE ScrollSelectionForm__new_7__pTAOOIIOO*(l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_border: INTEGER; l_adjustedExtraBorder: INTEGER; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ScrollSelectionForm;
BEGIN
    ScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollSelectionForm__init_7__pTAOOIIOO(this, l_title, l_items, l_formPaintableFactory, l_border, l_adjustedExtraBorder, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollSelectionForm__new_7__pTAOOIIOO;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_init_2__pOO_rV*(l_rectangle: Object; l_formType: Object), EXTENSIBLE;
  VAR
    l_formTypeFactory: Object;
BEGIN
        ScrollSelectionForm__super_init_2__hOO(this.jself, l_rectangle, l_formType);
        IF jr_exc # NIL THEN RETURN END;
        l_formTypeFactory := FormTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_formType = jgetf_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_scrollSelectionFormFormTypeItemIndexPaintable := ScrollSelectionFormHorizontalPaintable__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_formTypeItemIndexDx := ScrollSelectionFormHorizontalDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_VERTICAL_CENTER_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_scrollSelectionFormFormTypeItemIndexPaintable := ScrollSelectionFormVerticalPaintable__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_formTypeItemIndexDx := ScrollSelectionFormVericalDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_TEMP_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_scrollSelectionFormFormTypeItemIndexPaintable := ScrollSelectionFormTempHorizontalPaintable__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_formTypeItemIndexDx := ScrollSelectionFormTempHorizontalDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_NULL_FORM_TYPE__cFormTypeFactory(l_formTypeFactory)) THEN
        ELSE
            jr_throw(Exception__new_1__hT(jgetf_UNK__cFormTypeFactory(l_formTypeFactory)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_paintItemHorizontal_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_width: INTEGER;
BEGIN
        l_width := jm_getMinimumWidth_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN ((l_x + l_width) + this.f_border);
    RETURN 0;
END m_paintItemHorizontal_5__pOIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_paintItemVertical_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_height: INTEGER;
BEGIN
        l_height := jm_getMinimumHeight_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN ((l_y + l_height) + this.f_border);
    RETURN 0;
END m_paintItemVertical_5__pOIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_paintItemTempHorizontal_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_paintItemTempHorizontal_5__pOIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getSelectedIndexForPointHorizontalDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (l_dx - this.f_halfBorder);
    RETURN 0;
END m_getSelectedIndexForPointHorizontalDx_4__pIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getSelectedIndexForPointVerticalDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (l_dx + ScrollSelectionForm__u_getDiffX_1__hO(this.jself, l_item));
    RETURN 0;
END m_getSelectedIndexForPointVerticalDx_4__pIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getSelectedIndexForPointTempHorizontalDx_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (l_dx + ScrollSelectionForm__u_getDiffX_1__hO(this.jself, l_item));
    RETURN 0;
END m_getSelectedIndexForPointTempHorizontalDx_4__pIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_append_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ScrollSelectionForm__super_append_1__hO(this.jself, l_item);
    RETURN 0;
END m_append_1__pO_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getSelectedItem_1__pO_rO*(l_point: Object): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := ScrollSelectionForm__u_getSelectedIndexForPoint_1__hO(this.jself, l_point);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index # (-1)) THEN
            RETURN ScrollSelectionForm__u_get_1__hI(this.jself, l_index);
        ELSE
            RETURN ABCustomItem__s_getNullInstance_0__h();
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getSelectedItem_1__pO_rO;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getItemIndex_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
  VAR
    l_nextItem: Object;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        
        l_size := ScrollSelectionForm__u_size_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_nextItem := jcast_ABCustomItem(ScrollSelectionForm__u_get_1__hI(this.jself, l_index));
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_nextItem = l_item) THEN
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (-1);
    RETURN 0;
END m_getItemIndex_1__pO_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getStartIndex_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getStartIndex_0__p_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getSelectedIndexForPoint_1__pO_rI*(l_point: Object): INTEGER, EXTENSIBLE;
  VAR
    l_start: INTEGER;
    l_size: INTEGER;
    l_dx: INTEGER;
    l_dy: INTEGER;
    l_formTypeFactory: Object;
    l_commonLabels: Object;
    l_stringBuffer: Object;
    l_item: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_diffX: INTEGER;
    l_index: INTEGER;
BEGIN
        l_start := ScrollSelectionForm__u_getStartIndex_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_size := ScrollSelectionForm__u_size_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dx := ScrollSelectionForm__u_getDx_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_dy := ScrollSelectionForm__u_getDy_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_formTypeFactory := FormTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_START_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_start);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_TOTAL_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, ScrollSelectionForm__sget_GET_SELECTED_INDEX());
        IF jr_exc # NIL THEN RETURN 0 END;
        
        
        
        
        l_index := l_start;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_item := ScrollSelectionForm__u_get_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_width := jm_getMinimumWidth_0__h__cABCustomItem(l_item);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_height := jm_getMinimumHeight_0__h__cABCustomItem(l_item);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_diffX := jm_getDx_4__hIOII__cItemIndexDx(this.f_formTypeItemIndexDx, l_index, l_item, l_dx, l_dy);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jm_isInside_6__hIIIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, l_diffX, (l_dy - this.f_halfBorder), ((l_diffX + l_width) + this.f_border), (((l_dy + l_height) + this.f_halfBorder) + 1), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point)) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ITEM_LABEL__cCommonLabels(l_commonLabels));
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getLabel_0__h__cABCustomItem(l_item));
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_INDEX_LABEL__cCommonLabels(l_commonLabels));
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_index);
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, ScrollSelectionForm__sget_GET_SELECTED_INDEX());
                IF jr_exc # NIL THEN RETURN 0 END;
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (this.f_formType = jgetf_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
                l_dx := ((l_dx + l_width) + this.f_border);
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_dx > jm_getMaxX_0__h__cRectangle(this.f_rectangle)) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF (this.f_formType = jgetf_VERTICAL_CENTER_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
                l_dy := ((l_dy + l_height) + this.f_border);
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_dy > jm_getMaxY_0__h__cRectangle(this.f_rectangle)) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
            ELSIF (this.f_formType = jgetf_NULL_FORM_TYPE__cFormTypeFactory(l_formTypeFactory)) THEN
            ELSE
                jr_throw(Exception__new_1__hT(jgetf_UNK__cFormTypeFactory(l_formTypeFactory)));
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        RETURN (-1);
    RETURN 0;
END m_getSelectedIndexForPoint_1__pO_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_processInputKey_1__pI_rI*(l_gameKeyCode: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_formTypeFactory: Object;
    l_index: INTEGER;
    l_max: INTEGER;
BEGIN
        l_formTypeFactory := FormTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (ScrollSelectionForm__u_size_0__h(this.jself) = 0) THEN
            RETURN (-1);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := ScrollSelectionForm__u_getSelectedIndex_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF ((this.f_formType = jgetf_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) OR (this.f_formType = jgetf_TEMP_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory))) THEN
            IF (l_gameKeyCode = Canvas__sget_RIGHT()) THEN
                l_index := l_index + 1;
            ELSIF (l_gameKeyCode = Canvas__sget_LEFT()) THEN
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (this.f_formType = jgetf_VERTICAL_CENTER_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            IF (l_gameKeyCode = Canvas__sget_DOWN()) THEN
                l_index := l_index + 1;
            ELSIF (l_gameKeyCode = Canvas__sget_UP()) THEN
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (this.f_formType = jgetf_NULL_FORM_TYPE__cFormTypeFactory(l_formTypeFactory)) THEN
        ELSE
            jr_throw(Exception__new_1__hT(jgetf_UNK__cFormTypeFactory(l_formTypeFactory)));
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_max := (ScrollSelectionForm__u_size_0__h(this.jself) - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_index < 0) THEN
            ScrollSelectionForm__u_setSelectedIndex_1__hI(this.jself, 0);
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSIF (l_index > l_max) THEN
            ScrollSelectionForm__u_setSelectedIndex_1__hI(this.jself, l_max);
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            ScrollSelectionForm__u_setSelectedIndex_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (-1);
    RETURN 0;
END m_processInputKey_1__pI_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_isInForm_1__pO_rZ*(l_point: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF jm_isInside_6__hUUIIII__cRectangleCollisionUtil(this.f_rectangleCollisionUtil, this.f_x, (this.f_y - this.f_halfBorder), (jm_getMaxX_0__h__cRectangle(this.f_rectangle) + this.f_border), (jm_getMaxY_0__h__cRectangle(this.f_rectangle) + this.f_border), jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_point)), ScrollSelectionForm__sget_INSIDE_FORM())), this.jself, ScrollSelectionForm__sget_IS_IN_FORM());
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isInForm_1__pO_rZ;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_paintItem_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_width: INTEGER;
    l_height: INTEGER;
    l_adjustedBorder: INTEGER;
BEGIN
        jm_paintXY_3__hOII__cABCustomItem(l_item, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_width := jm_getMinimumWidth_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_height := jm_getMinimumHeight_0__h__cABCustomItem(l_item);
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(ScrollSelectionForm__u_getButtonBasicColor_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_adjustedBorder := 3;
        jm_drawRect_4__hIIII__cGraphics(l_graphics, ((l_x - this.f_halfBorder) - l_adjustedBorder), ((l_y - this.f_halfBorder) - l_adjustedBorder), ((l_width + this.f_border) + this.f_adjustedExtraBorder), ((l_height + this.f_border) + this.f_adjustedExtraBorder));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_paint_5__hOIOII__cItemIndexPaintable(this.f_scrollSelectionFormFormTypeItemIndexPaintable, l_graphics, l_index, l_item, l_x, l_y);
    RETURN 0;
END m_paintItem_5__pOIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_paintUnselectedItem_5__pOIOII_rI*(l_graphics: Object; l_index: INTEGER; l_item: Object; l_x: INTEGER; l_y: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        jm_setColor_1__hI__cGraphics(l_graphics, jm_intValue_0__h__cBasicColor(ScrollSelectionForm__u_getButtonBasicColor_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN 0 END;
        jm_paintUnselected_3__hOII__cABCustomItem(l_item, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_paint_5__hOIOII__cItemIndexPaintable(this.f_scrollSelectionFormFormTypeItemIndexPaintable, l_graphics, l_index, l_item, l_x, l_y);
    RETURN 0;
END m_paintUnselectedItem_5__pOIOII_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getDiffX_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDiffX_1__pO_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_setButtonBasicColor_1__pO_rV*(l_buttonBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_buttonBasicColor := l_buttonBasicColor;
END m_setButtonBasicColor_1__pO_rV;
PROCEDURE (VAR this: ScrollSelectionFormDesc) m_getButtonBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_buttonBasicColor;
    RETURN NIL;
END m_getButtonBasicColor_0__p_rO;

