(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass FillAnimation extends IndexedAnimation*)
TYPE
  FillAnimation* = POINTER TO FillAnimationDesc;
  FillAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
    f_pixelBuffer*: JIntArray;
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  FillAnimation__sinit: BOOLEAN;
PROCEDURE FillAnimation__clinit*();
BEGIN
    IF FillAnimation__sinit THEN RETURN END;
    FillAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FillAnimation__clinit;
PROCEDURE FillAnimation__initFields*(this: FillAnimation);
BEGIN
END FillAnimation__initFields;
PROCEDURE FillAnimation__init_4__pAIIIO*(this: FillAnimation; l_pixelBuffer: JIntArray; l_width: INTEGER; l_height: INTEGER; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        FillAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_width := 100;
        this.f_height := 100;
        this.f_pixelBuffer := l_pixelBuffer;
END FillAnimation__init_4__pAIIIO;
PROCEDURE FillAnimation__new_4__pAIIIO*(l_pixelBuffer: JIntArray; l_width: INTEGER; l_height: INTEGER; l_animationBehavior: Object): Object;
  VAR this: FillAnimation;
BEGIN
    FillAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FillAnimation__init_4__pAIIIO(this, l_pixelBuffer, l_width, l_height, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FillAnimation__new_4__pAIIIO;
PROCEDURE (VAR this: FillAnimationDesc) m_setBasicColorP_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((FillAnimation__u_getBasicColorP_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(FillAnimation__u_getBasicColorP_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        FillAnimation__super_setBasicColorP_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            FillAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setBasicColorP_1__pO_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_changeBasicColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF ((FillAnimation__u_getChangeBasicColor_0__h(this.jself) = NIL) OR (jm_intValue_0__h__cBasicColor(FillAnimation__u_getChangeBasicColor_0__h(this.jself)) # jm_intValue_0__h__cBasicColor(l_basicColor))) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        FillAnimation__super_changeBasicColor_1__hO(this.jself, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            FillAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_changeBasicColor_1__pO_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_setAlpha_1__pI_rV*(l_alpha: INTEGER), EXTENSIBLE;
  VAR
    l_changed: BOOLEAN;
BEGIN
        l_changed := FALSE;
        IF (this.f_alphaP # l_alpha) THEN
            l_changed := TRUE;
        END;
        IF jr_exc # NIL THEN RETURN END;
        FillAnimation__super_setAlpha_1__hI(this.jself, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
        IF l_changed THEN
            FillAnimation__u_updateModifiers_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setAlpha_1__pI_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_setScale_2__pFF_rV*(l_scaleX: SHORTREAL; l_scaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setScale_2__pFF_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_setMaxScale_2__pFF_rV*(l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setMaxScale_2__pFF_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_updateModifiers_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_updateModifiers_0__p_rV;
PROCEDURE (VAR this: FillAnimationDesc) m_paint_1__pO_rV*(l_g: Object), EXTENSIBLE;
BEGIN
        jm_drawRGB_8__hAIIIIIIIZ__cGraphics(l_g, FillAnimation__uget_pixelBuffer(this.jself), 0, FillAnimation__uget_width(this.jself), 0, 0, FillAnimation__uget_width(this.jself), FillAnimation__uget_height(this.jself), TRUE);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;

