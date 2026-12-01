(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBarTwodAnimation extends HealthBarAnimation*)
TYPE
  HealthBarTwodAnimation* = POINTER TO HealthBarTwodAnimationDesc;
  HealthBarTwodAnimationDesc* = EXTENSIBLE RECORD (HealthBarAnimationDesc)
  END;
VAR
  HealthBarTwodAnimation__sinit: BOOLEAN;
PROCEDURE HealthBarTwodAnimation__clinit*();
BEGIN
    IF HealthBarTwodAnimation__sinit THEN RETURN END;
    HealthBarTwodAnimation__sinit := TRUE;
    HealthBarAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarTwodAnimation__clinit;
PROCEDURE HealthBarTwodAnimation__initFields*(this: HealthBarTwodAnimation);
BEGIN
END HealthBarTwodAnimation__initFields;
PROCEDURE HealthBarTwodAnimation__init_2__pOI*(this: HealthBarTwodAnimation; l_layerInterface: Object; l_location: INTEGER);
BEGIN
        HealthBarAnimation__init_2__hOI(this, l_layerInterface, l_location);
        IF jr_exc # NIL THEN RETURN END;
        HealthBarTwodAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HealthBarTwodAnimation__init_2__pOI;
PROCEDURE HealthBarTwodAnimation__new_2__pOI*(l_layerInterface: Object; l_location: INTEGER): Object;
  VAR this: HealthBarTwodAnimation;
BEGIN
    HealthBarTwodAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBarTwodAnimation__init_2__pOI(this, l_layerInterface, l_location);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBarTwodAnimation__new_2__pOI;
PROCEDURE (VAR this: HealthBarTwodAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
  VAR
    l_ax: INTEGER;
BEGIN
        l_ax := jm_getX_0__h__cViewPositionBase(jm_getViewPosition_0__h__cAllBinaryLayer(this.f_allbinaryLayer));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP3_3__hOUU__cBasicColorSetUtil(this.f_basicSetColorUtil, l_graphics, this.f_basicColor, this.f_colorP);
        IF jr_exc # NIL THEN RETURN END;
        jm_fillRect_4__hIIUU__cGraphics(l_graphics, l_ax, (HealthBarTwodAnimation__u_getY_0__h(this.jself) - 1), this.f_x2, this.f_thickness);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

