(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.cache*)

(*jclass BufferedImageInfo extends Object*)
TYPE
  BufferedImageInfo* = POINTER TO BufferedImageInfoDesc;
  BufferedImageInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_width*: INTEGER;
    f_height*: INTEGER;
    f_type*: INTEGER;
  END;
VAR
  BufferedImageInfo__sinit: BOOLEAN;
PROCEDURE BufferedImageInfo__clinit*();
BEGIN
    IF BufferedImageInfo__sinit THEN RETURN END;
    BufferedImageInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BufferedImageInfo__clinit;
PROCEDURE BufferedImageInfo__initFields*(this: BufferedImageInfo);
BEGIN
END BufferedImageInfo__initFields;
PROCEDURE BufferedImageInfo__init_3__pIII*(this: BufferedImageInfo; l_width: INTEGER; l_height: INTEGER; l_type: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedImageInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_width := l_width;
        this.f_height := l_height;
        this.f_type := l_type;
END BufferedImageInfo__init_3__pIII;
PROCEDURE BufferedImageInfo__new_3__pIII*(l_width: INTEGER; l_height: INTEGER; l_type: INTEGER): Object;
  VAR this: BufferedImageInfo;
BEGIN
    BufferedImageInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedImageInfo__init_3__pIII(this, l_width, l_height, l_type);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedImageInfo__new_3__pIII;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_type;
    RETURN 0;
END m_getType_0__p_rI;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_setType_1__pI_rV*(l_type: INTEGER), EXTENSIBLE;
BEGIN
        this.f_type := l_type;
END m_setType_1__pI_rV;
PROCEDURE (VAR this: BufferedImageInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_commonLabels: Object;
    l_stringBuffer: Object;
BEGIN
        l_commonLabels := CommonLabels__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("BufferedImageInfo -"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, BufferedImageInfo__u_getWidth_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(l_commonLabels));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, BufferedImageInfo__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Type: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, BufferedImageInfo__u_getType_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

