(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass MultiSelectPaintable extends SelectionHudPaintable*)
TYPE
  MultiSelectPaintable* = POINTER TO MultiSelectPaintableDesc;
  MultiSelectPaintableDesc* = EXTENSIBLE RECORD (SelectionHudPaintableDesc)
    f_rootNameList*: Object;
    f_totalCharArray*: JIntArray;
    f_rootNamesString*: Object;
    f_TOTAL*: Object;
    f_backgroundColor*: INTEGER;
    f_totalWidth*: INTEGER;
    f_textLine2Y*: INTEGER;
  END;
VAR
  MultiSelectPaintable__sinit: BOOLEAN;
PROCEDURE MultiSelectPaintable__clinit*();
BEGIN
    IF MultiSelectPaintable__sinit THEN RETURN END;
    MultiSelectPaintable__sinit := TRUE;
    SelectionHudPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultiSelectPaintable__clinit;
PROCEDURE MultiSelectPaintable__initFields*(this: MultiSelectPaintable);
BEGIN
    this.f_rootNameList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_totalCharArray := jgetf_NULL_CHAR_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_rootNamesString := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL := jr_str("Total Selected: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_backgroundColor := jm_intValue_0__h__cBasicColor(jgetf_GREY__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END MultiSelectPaintable__initFields;
PROCEDURE MultiSelectPaintable__init_0__p*(this: MultiSelectPaintable);
BEGIN
    SelectionHudPaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultiSelectPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultiSelectPaintable__init_0__p;
PROCEDURE MultiSelectPaintable__new_0__p*(): Object;
  VAR this: MultiSelectPaintable;
BEGIN
    MultiSelectPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiSelectPaintable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiSelectPaintable__new_0__p;
PROCEDURE (VAR this: MultiSelectPaintableDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
BEGIN
        MultiSelectPaintable__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalWidth := jm_stringWidth_1__hT__cFont(l_font, this.f_TOTAL);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textLine2Y := ((this.f_y + jm_getHeight_0__h__cFont(l_font)));
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: MultiSelectPaintableDesc) m_update_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_rtsLayer: Object;
    l_index: INTEGER;
    l_COMMA_SEP: Object;
    l_stringBuffer: Object;
    l_rootName: Object;
BEGIN
        MultiSelectPaintable__u_clear_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        this.f_totalCharArray := jm_getCharArray_1__hI__cPrimitiveLongUtil(MultiSelectPaintable__u_getPrimitiveLongUtil_0__h(this.jself), l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rtsLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_contains_1__hT__cBasicArrayList(this.f_rootNameList, jm_getRootName_0__h__cRTSLayer(l_rtsLayer))) THEN
                jm_add_1__hT__cBasicArrayList(this.f_rootNameList, jm_getRootName_0__h__cRTSLayer(l_rtsLayer));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_COMMA_SEP := jgetf_COMMA_SEP__cCommonSeps(CommonSeps__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_index := (jm_size_0__h__cBasicArrayList(this.f_rootNameList) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_rootName := jcast_String(jm_get_1__hI__cBasicArrayList(this.f_rootNameList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_rootName);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_index # 0) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_COMMA_SEP);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_rootNamesString := jm_toString_0__h__cStringMaker(l_stringBuffer);
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: MultiSelectPaintableDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_rootNameList);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;
PROCEDURE (VAR this: MultiSelectPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_setColor_1__hI__cGraphics(l_graphics, this.f_backgroundColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawRect_4__hIUII__cGraphics(l_graphics, MultiSelectPaintable__u_getX_0__h(this.jself), this.f_y, MultiSelectPaintable__u_getWidth_0__h(this.jself), MultiSelectPaintable__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_setColor_1__hI__cGraphics(l_graphics, MultiSelectPaintable__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTUUI__cGraphics(l_graphics, this.f_TOTAL, this.f_textX, this.f_y, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawChars_6__hACIIUUI__cGraphics(l_graphics, this.f_totalCharArray, 0, jm_getCurrentTotalDigits_0__h__cPrimitiveLongUtil(MultiSelectPaintable__u_getPrimitiveLongUtil_0__h(this.jself)), (this.f_textX + this.f_totalWidth), this.f_y, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_drawString_4__hTUII__cGraphics(l_graphics, this.f_rootNamesString, this.f_textX, this.f_textLine2Y, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

