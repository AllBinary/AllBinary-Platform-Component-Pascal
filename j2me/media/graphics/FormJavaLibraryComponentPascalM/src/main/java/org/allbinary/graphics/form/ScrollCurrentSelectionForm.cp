(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form*)

(*jclass ScrollCurrentSelectionForm extends ScrollSelectionForm implements UpdateMyFontInterface*)
TYPE
  ScrollCurrentSelectionForm* = POINTER TO ScrollCurrentSelectionFormDesc;
  ScrollCurrentSelectionFormDesc* = EXTENSIBLE RECORD (ScrollSelectionFormDesc)
    f_moveForSmallScreen*: BOOLEAN;
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_processor*: Object;
    f_preItemIndexDx*: Object;
    f_dx*: INTEGER;
    f_dy*: INTEGER;
    f_maxWidth*: INTEGER;
  END;
VAR
  ScrollCurrentSelectionForm__sinit: BOOLEAN;
PROCEDURE ScrollCurrentSelectionForm__clinit*();
BEGIN
    IF ScrollCurrentSelectionForm__sinit THEN RETURN END;
    ScrollCurrentSelectionForm__sinit := TRUE;
    ScrollSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollCurrentSelectionForm__clinit;
PROCEDURE ScrollCurrentSelectionForm__initFields*(this: ScrollCurrentSelectionForm);
BEGIN
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_processor := Processor__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_preItemIndexDx := ItemIndexDx__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_maxWidth := 0;
END ScrollCurrentSelectionForm__initFields;
PROCEDURE ScrollCurrentSelectionForm__init_8__pTAOOIIZOO*(this: ScrollCurrentSelectionForm; l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_border: INTEGER; l_adjustedExtraBorder: INTEGER; l_moveForSmallScreen: BOOLEAN; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object);
BEGIN
        ScrollSelectionForm__init_7__hTAOOIIOO(this, l_title, l_items, l_formPaintableFactory, l_border, l_adjustedExtraBorder, l_backgroundBasicColor, l_foregroundBasicColor);
        IF jr_exc # NIL THEN RETURN END;
        ScrollCurrentSelectionForm__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_moveForSmallScreen := l_moveForSmallScreen;
END ScrollCurrentSelectionForm__init_8__pTAOOIIZOO;
PROCEDURE ScrollCurrentSelectionForm__new_8__pTAOOIIZOO*(l_title: Object; l_items: JObjArray; l_formPaintableFactory: Object; l_border: INTEGER; l_adjustedExtraBorder: INTEGER; l_moveForSmallScreen: BOOLEAN; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object): Object;
  VAR this: ScrollCurrentSelectionForm;
BEGIN
    ScrollCurrentSelectionForm__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollCurrentSelectionForm__init_8__pTAOOIIZOO(this, l_title, l_items, l_formPaintableFactory, l_border, l_adjustedExtraBorder, l_moveForSmallScreen, l_backgroundBasicColor, l_foregroundBasicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollCurrentSelectionForm__new_8__pTAOOIIZOO;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_init_2__pOO_rV*(l_rectangle: Object; l_formType: Object), EXTENSIBLE;
  VAR
    l_formTypeFactory: Object;
BEGIN
        ScrollCurrentSelectionForm__super_init_2__hOO(this.jself, l_rectangle, l_formType);
        IF jr_exc # NIL THEN RETURN END;
        l_formTypeFactory := FormTypeFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_formType = jgetf_TEMP_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_processor := TempHorizontalFormProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_preItemIndexDx := TempHorizontalItemIndexDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_processor := HorizontalFormProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_preItemIndexDx := HorizontalItemIndexDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_VERTICAL_CENTER_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
            this.f_processor := VerticalFormProcessor__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_preItemIndexDx := VerticalItemIndexDx__new_1__hO(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_formType = jgetf_NULL_FORM_TYPE__cFormTypeFactory(l_formTypeFactory)) THEN
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_UNK__cFormTypeFactory(l_formTypeFactory), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_init_2__pOO_rV;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_processTempHorizontalForm_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_dx := ((this.f_x - 30) + (jr_ishr(jm_getWidth_0__h__cRectangle(this.f_rectangle), 1)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_dy := this.f_y;
END m_processTempHorizontalForm_0__p_rV;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_processHorizontalForm_0__p_rV*(), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_totalWidth: INTEGER;
    l_item: Object;
    l_index: INTEGER;
    l_maxTitleHeight: INTEGER;
BEGIN
        l_size := ScrollCurrentSelectionForm__u_size_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_totalWidth := 0;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := ScrollCurrentSelectionForm__u_get_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_totalWidth := (l_totalWidth + (jm_getMinimumWidth_0__h__cABCustomItem(l_item) + this.f_border));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := ((this.f_x + (jr_ishr(jm_getWidth_0__h__cRectangle(this.f_rectangle), 1))) - (jr_ishr(l_totalWidth, 1)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_dy := (this.f_y + (jr_ishr(jm_getHeight_0__h__cRectangle(this.f_rectangle), 1)));
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_moveForSmallScreen THEN
            l_maxTitleHeight := 175;
            IF (this.f_dy < l_maxTitleHeight) THEN
                this.f_dy := l_maxTitleHeight;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processHorizontalForm_0__p_rV;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_processVerticalForm_0__p_rV*(), EXTENSIBLE;
  VAR
    l_totalHeight: INTEGER;
    l_size: INTEGER;
    l_item2: Object;
    l_index: INTEGER;
    l_maxTitleHeight: INTEGER;
BEGIN
        l_totalHeight := 0;
        l_size := ScrollCurrentSelectionForm__u_size_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item2 := ScrollCurrentSelectionForm__u_get_1__hI(this.jself, l_index);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_maxWidth < jm_getMinimumWidth_0__h__cABCustomItem(l_item2)) THEN
                this.f_maxWidth := jm_getMinimumWidth_0__h__cABCustomItem(l_item2);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_totalHeight := (l_totalHeight + (jm_getMinimumHeight_0__h__cABCustomItem(l_item2) + this.f_border));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := (jr_idiv(((jm_getWidth_0__h__cRectangle(this.f_rectangle) - this.f_maxWidth)), 2));
        IF jr_exc # NIL THEN RETURN END;
        IF (ScrollCurrentSelectionForm__u_size_0__h(this.jself) > 0) THEN
            this.f_dy := (this.f_y + (jr_idiv(((jm_getHeight_0__h__cRectangle(this.f_rectangle) - l_totalHeight)), 2)));
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_moveForSmallScreen THEN
                l_maxTitleHeight := 175;
                IF (this.f_dy < l_maxTitleHeight) THEN
                    this.f_dy := l_maxTitleHeight;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        ELSE
            this.f_dy := this.f_y;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processVerticalForm_0__p_rV;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getXTempHorizontalForm_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN ScrollCurrentSelectionForm__u_getDiffX_1__hO(this.jself, l_item);
    RETURN 0;
END m_getXTempHorizontalForm_4__pIOII_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getXHorizontalForm_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getXHorizontalForm_4__pIOII_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getXVerticalForm_4__pIOII_rI*(l_index: INTEGER; l_item: Object; l_dx: INTEGER; l_dy: INTEGER): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (ScrollCurrentSelectionForm__u_getDiffX_1__hO(this.jself, l_item) + this.f_halfBorder);
    RETURN 0;
END m_getXVerticalForm_4__pIOII_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getDiffX_1__pO_rI*(l_item: Object): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jr_ishr(((this.f_maxWidth - jm_getMinimumWidth_0__h__cABCustomItem(l_item))), 1));
    RETURN 0;
END m_getDiffX_1__pO_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getDx_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dx;
    RETURN 0;
END m_getDx_0__p_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_getDy_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_dy;
    RETURN 0;
END m_getDy_0__p_rI;
PROCEDURE (VAR this: ScrollCurrentSelectionFormDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_delta: INTEGER;
    l_deltaX: INTEGER;
    l_deltaY: INTEGER;
    l_size: INTEGER;
    l_formTypeFactory: Object;
    l_item: Object;
    l_diffX: INTEGER;
    l_index: INTEGER;
    l_e: Object;
    jres_N78181: Object;
    jexc_N78181: Object;
    jtbrk_N78181: BOOLEAN;
    jtcont_N78181: BOOLEAN;
  PROCEDURE jtry_N78181();
  BEGIN
            jm_process_0__h__cProcessor(this.f_processor);
            IF jr_exc # NIL THEN RETURN END;
            l_delta := 0;
            l_deltaX := ScrollCurrentSelectionForm__u_getDx_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_deltaY := ScrollCurrentSelectionForm__u_getDy_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_size := ScrollCurrentSelectionForm__u_size_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_formTypeFactory := FormTypeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_item := ScrollCurrentSelectionForm__u_get_1__hI(this.jself, l_index);
                IF jr_exc # NIL THEN RETURN END;
                l_diffX := jm_getDx_4__hIOII__cItemIndexDx(this.f_preItemIndexDx, l_index, l_item, this.f_dx, this.f_dy);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index = ScrollCurrentSelectionForm__u_getSelectedIndex_0__h(this.jself)) THEN
                    l_delta := ScrollCurrentSelectionForm__u_paintItem_5__hOIOII(this.jself, l_graphics, l_index, l_item, (l_deltaX + l_diffX), l_deltaY);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_paint_4__hOIII__cItemPaintable(this.f_paintable, l_graphics, l_index, (l_deltaX + l_diffX), l_deltaY);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    l_delta := ScrollCurrentSelectionForm__u_paintUnselectedItem_5__hOIOII(this.jself, l_graphics, l_index, l_item, (l_deltaX + l_diffX), l_deltaY);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_paint_4__hOIII__cItemPaintable(this.f_paintable, l_graphics, l_index, (l_deltaX + l_diffX), l_deltaY);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_formType = jgetf_TEMP_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
                ELSIF (this.f_formType = jgetf_HORIZONTAL_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
                    l_deltaX := l_delta;
                ELSIF (this.f_formType = jgetf_VERTICAL_CENTER_FORM__cFormTypeFactory(l_formTypeFactory)) THEN
                    l_deltaY := l_delta;
                ELSE
                    jr_throw(Exception__new_1__hT(jgetf_UNK__cFormTypeFactory(l_formTypeFactory)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78181;
BEGIN
        jtbrk_N78181 := FALSE; jtcont_N78181 := FALSE; jres_N78181 := NIL;
        jtry_N78181(); jres_N78181 := jr_takeExc();
        IF jres_N78181 # NIL THEN
            jexc_N78181 := jr_excObj(jres_N78181);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78181) THEN
                l_e := jexc_N78181;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PAINT__cCanvasStrings(this.f_canvasStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78181);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_paint_1__pO_rV;

