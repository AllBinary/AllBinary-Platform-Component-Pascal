(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.text*)

(*jclass TextAnimation extends IndexedAnimation implements UpdateMyFontInterface*)
TYPE
  TextAnimation* = POINTER TO TextAnimationDesc;
  TextAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_updateMyFontProcessor*: Object;
    f_myFontProcessor*: Object;
    f_textArrayP*: JObjArray;
    f_anchor*: INTEGER;
    f_fontHeight*: INTEGER;
    f_offsetY*: INTEGER;
    f_textChangeListener*: Object;
  END;
VAR
  TextAnimation__sinit: BOOLEAN;
PROCEDURE TextAnimation__clinit*();
BEGIN
    IF TextAnimation__sinit THEN RETURN END;
    TextAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextAnimation__clinit;
PROCEDURE TextAnimation__initFields*(this: TextAnimation);
BEGIN
    this.f_updateMyFontProcessor := UpdateMyFontProcessor__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
    this.f_myFontProcessor := this.f_updateMyFontProcessor;
    this.f_textArrayP := jgetf_ONE_EMPTY_STRING_ARRAY__cStringUtil(StringUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_anchor := Anchor__sget_TOP_LEFT();
    IF jr_exc # NIL THEN RETURN END;
    this.f_fontHeight := 0;
    this.f_offsetY := 0;
    this.f_textChangeListener := TextChangeListener__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TextAnimation__initFields;
PROCEDURE TextAnimation__init_2__pTO*(this: TextAnimation; l_text: Object; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        TextAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        TextAnimation__u_setText_1__hT(this, l_text);
        IF jr_exc # NIL THEN RETURN END;
END TextAnimation__init_2__pTO;
PROCEDURE TextAnimation__new_2__pTO*(l_text: Object; l_animationBehavior: Object): Object;
  VAR this: TextAnimation;
BEGIN
    TextAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextAnimation__init_2__pTO(this, l_text, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextAnimation__new_2__pTO;
PROCEDURE (VAR this: TextAnimationDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_font: Object;
    l_adjustedFontHeight: INTEGER;
  PROCEDURE jif_N77099(): INTEGER;
  BEGIN
    IF jm_isJOGL_0__h__cSWTJOGLProcessor(SWTJOGLProcessor__s_getInstance_0__h()) THEN RETURN l_adjustedFontHeight ELSE RETURN 0 END;
  END jif_N77099;
BEGIN
        l_font := jm_getFont_0__h__cGraphics(l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        this.f_fontHeight := jm_getHeight_0__h__cFont(l_font);
        IF jr_exc # NIL THEN RETURN END;
        l_adjustedFontHeight := jr_d2i((-((jr_d(this.f_fontHeight) * 2.00E0))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_offsetY := jif_N77099();
        IF jr_exc # NIL THEN RETURN END;
        jm_onMeasure_0__h__cTextChangeListener(this.f_textChangeListener);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textChangeListener := TextChangeListener__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := MyFontProcessor__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        TextAnimation__u_paintXYNoUpdate_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_paintXYNoUpdate_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, TextAnimation__u_getBasicColorP_0__h(this.jself), TextAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(this.f_textArrayP);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_drawString_4__hTIII__cGraphics(l_graphics, this.f_textArrayP.a[l_index], l_x, ((l_y + this.f_offsetY) + ((l_index * this.f_fontHeight))), this.f_anchor);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paintXYNoUpdate_3__pOII_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_setTextWithOnMeasure_2__pTO_rV*(l_text: Object; l_textChangeListener: Object), EXTENSIBLE;
BEGIN
        TextAnimation__u_setText_1__hT(this.jself, l_text);
        IF jr_exc # NIL THEN RETURN END;
        this.f_textChangeListener := l_textChangeListener;
END m_setTextWithOnMeasure_2__pTO_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_setText_1__pT_rV*(l_text: Object), EXTENSIBLE;
  VAR
    l_list: Object;
    l_index: INTEGER;
    l_startIndex: INTEGER;
    l_endIndex: INTEGER;
    l_textArray: JObjArray;
    l_size: INTEGER;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_length_0__h__cString(l_text) > 0) THEN
            l_index := 0;
            l_startIndex := 0;
            l_endIndex := 0;
            LOOP
                IF ~((l_index >= 0)) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_startIndex := l_index;
                l_index := jm_indexOf_2__hCI__cString(l_text, 10, l_startIndex);
                IF jr_exc # NIL THEN RETURN END;
                l_endIndex := l_index;
                IF (l_index < 0) THEN
                    l_endIndex := jm_length_0__h__cString(l_text);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hT__cBasicArrayList(l_list, jm_substring_2__hII__cString(l_text, l_startIndex, l_endIndex));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_index < 0) THEN
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_size_0__h__cBasicArrayList(l_list) > 0) THEN
            l_textArray := jr_newObjArray(jm_size_0__h__cBasicArrayList(l_list));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_list);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_textArray.a[l_index] := jcast_String(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_textArrayP := l_textArray;
        ELSE
            this.f_textArrayP := jgetf_ONE_EMPTY_STRING_ARRAY__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setText_1__pT_rV;
PROCEDURE (VAR this: TextAnimationDesc) m_getTextArray_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_textArrayP;
    RETURN NIL;
END m_getTextArray_0__p_rAT;
PROCEDURE (VAR this: TextAnimationDesc) m_getFontHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_fontHeight;
    RETURN 0;
END m_getFontHeight_0__p_rI;

