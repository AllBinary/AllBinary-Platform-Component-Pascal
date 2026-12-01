(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass Rectangle extends Object*)
TYPE
  Rectangle* = POINTER TO RectangleDesc;
  RectangleDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_point*: Object;
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  Rectangle__sinit: BOOLEAN;
PROCEDURE Rectangle__clinit*();
BEGIN
    IF Rectangle__sinit THEN RETURN END;
    Rectangle__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Rectangle__clinit;
PROCEDURE Rectangle__initFields*(this: Rectangle);
BEGIN
END Rectangle__initFields;
PROCEDURE Rectangle__init_3__pOII*(this: Rectangle; l_point: Object; l_width: INTEGER; l_height: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Rectangle__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_point := l_point;
        this.f_width := l_width;
        this.f_height := l_height;
END Rectangle__init_3__pOII;
PROCEDURE Rectangle__new_3__pOII*(l_point: Object; l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: Rectangle;
BEGIN
    Rectangle__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Rectangle__init_3__pOII(this, l_point, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Rectangle__new_3__pOII;
PROCEDURE (VAR this: RectangleDesc) m_getPoint_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_point;
    RETURN NIL;
END m_getPoint_0__p_rO;
PROCEDURE (VAR this: RectangleDesc) m_setPoint_1__pO_rV*(l_point: Object), EXTENSIBLE;
BEGIN
        this.f_point := l_point;
END m_setPoint_1__pO_rV;
PROCEDURE (VAR this: RectangleDesc) m_getMaxX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_getX_0__h__cGPoint(this.f_point) + this.f_width);
    RETURN 0;
END m_getMaxX_0__p_rI;
PROCEDURE (VAR this: RectangleDesc) m_getMaxY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (jm_getY_0__h__cGPoint(this.f_point) + this.f_height);
    RETURN 0;
END m_getMaxY_0__p_rI;
PROCEDURE (VAR this: RectangleDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: RectangleDesc) m_setWidth_1__pI_rV*(l_width: INTEGER), EXTENSIBLE;
BEGIN
        this.f_width := l_width;
END m_setWidth_1__pI_rV;
PROCEDURE (VAR this: RectangleDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: RectangleDesc) m_setHeight_1__pI_rV*(l_height: INTEGER), EXTENSIBLE;
BEGIN
        this.f_height := l_height;
END m_setHeight_1__pI_rV;
PROCEDURE (VAR this: RectangleDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cGPoint(Rectangle__u_getPoint_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_WIDTH_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, Rectangle__u_getWidth_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_HEIGHT_LABEL__cCommonLabels(CommonLabels__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, Rectangle__u_getHeight_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" MaxX: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, Rectangle__u_getMaxX_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" MaxY: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, Rectangle__u_getMaxY_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

