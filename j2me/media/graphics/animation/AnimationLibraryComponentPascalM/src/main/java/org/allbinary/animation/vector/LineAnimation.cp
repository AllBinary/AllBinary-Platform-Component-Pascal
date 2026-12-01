(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass LineAnimation extends Animation implements ColorCompositeInterface PositionInterface*)
TYPE
  LineAnimation* = POINTER TO LineAnimationDesc;
  LineAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_newLine*: JObjArray;
    f_tempLine*: JObjArray;
    f_line*: JObjArray;
  END;
VAR
  LineAnimation__sinit: BOOLEAN;
PROCEDURE LineAnimation__clinit*();
BEGIN
    IF LineAnimation__sinit THEN RETURN END;
    LineAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LineAnimation__clinit;
PROCEDURE LineAnimation__initFields*(this: LineAnimation);
BEGIN
    this.f_newLine := jr_newIntArray2(2, 2);
    IF jr_exc # NIL THEN RETURN END;
    this.f_tempLine := jgetf_NULL_INT_ARRAY_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    this.f_line := jr_newIntArray2(2, 2);
    IF jr_exc # NIL THEN RETURN END;
END LineAnimation__initFields;
PROCEDURE LineAnimation__init_1__pO*(this: LineAnimation; l_basicColor: Object);
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LineAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        LineAnimation__u_setBasicColorP_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END LineAnimation__init_1__pO;
PROCEDURE LineAnimation__new_1__pO*(l_basicColor: Object): Object;
  VAR this: LineAnimation;
BEGIN
    LineAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LineAnimation__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LineAnimation__new_1__pO;
PROCEDURE (VAR this: LineAnimationDesc) m_init_2__pII_rV*(l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        this.f_newLine.a[0](JIntArray).a[0] := l_x;
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[0](JIntArray).a[1] := l_y;
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[1](JIntArray).a[0] := l_x;
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[1](JIntArray).a[1] := l_y;
        IF jr_exc # NIL THEN RETURN END;
        this.f_tempLine := this.f_line;
        this.f_line := this.f_newLine;
        this.f_newLine := this.f_tempLine;
END m_init_2__pII_rV;
PROCEDURE (VAR this: LineAnimationDesc) m_setPosition_3__pIII_rV*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER), EXTENSIBLE;
BEGIN
        this.f_newLine.a[0](JIntArray).a[0] := this.f_line.a[1](JIntArray).a[0];
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[0](JIntArray).a[1] := this.f_line.a[1](JIntArray).a[1];
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[1](JIntArray).a[0] := l_x;
        IF jr_exc # NIL THEN RETURN END;
        this.f_newLine.a[1](JIntArray).a[1] := l_y;
        IF jr_exc # NIL THEN RETURN END;
        this.f_tempLine := this.f_line;
        this.f_line := this.f_newLine;
        this.f_newLine := this.f_tempLine;
END m_setPosition_3__pIII_rV;
PROCEDURE (VAR this: LineAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_currentLine: JObjArray;
BEGIN
        l_currentLine := this.f_line;
        jm_setBasicColorP3_3__hOOI__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, LineAnimation__u_getBasicColorP_0__h(this.jself), LineAnimation__u_getColor_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_drawLine_4__hUUUU__cGraphics(l_graphics, l_currentLine.a[0](JIntArray).a[0], l_currentLine.a[0](JIntArray).a[1], l_currentLine.a[1](JIntArray).a[0], l_currentLine.a[1](JIntArray).a[1]);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;
PROCEDURE (VAR this: LineAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: LineAnimationDesc) m_getBasicColorP_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN LineAnimation__super_getBasicColorP_0__h(this.jself);
    RETURN NIL;
END m_getBasicColorP_0__p_rO;
PROCEDURE (VAR this: LineAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
BEGIN
        LineAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_setBasicColorP_1__pO_rV;

