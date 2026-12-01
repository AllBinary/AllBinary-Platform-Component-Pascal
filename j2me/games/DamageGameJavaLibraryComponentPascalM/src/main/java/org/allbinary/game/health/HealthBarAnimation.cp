(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBarAnimation extends Animation*)
TYPE
  HealthBarAnimation* = POINTER TO HealthBarAnimationDesc;
  HealthBarAnimationDesc* = EXTENSIBLE RECORD (AnimationDesc)
    f_basicColorFactory*: Object;
    f_x2*: INTEGER;
    f_thickness*: INTEGER;
    f_location*: INTEGER;
    f_allbinaryLayer*: Object;
  END;
VAR
  HealthBarAnimation__sinit: BOOLEAN;
PROCEDURE HealthBarAnimation__clinit*();
BEGIN
    IF HealthBarAnimation__sinit THEN RETURN END;
    HealthBarAnimation__sinit := TRUE;
    Animation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarAnimation__clinit;
PROCEDURE HealthBarAnimation__initFields*(this: HealthBarAnimation);
BEGIN
    this.f_basicColorFactory := BasicColorFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HealthBarAnimation__initFields;
PROCEDURE HealthBarAnimation__init_2__pOI*(this: HealthBarAnimation; l_layerInterface: Object; l_location: INTEGER);
  VAR
    l_basicHudFactory: Object;
BEGIN
    Animation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthBarAnimation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allbinaryLayer := l_layerInterface;
        this.f_location := l_location;
        l_basicHudFactory := BasicHudFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF ((this.f_location # jgetf_TOPLEFT__cBasicHudFactory(l_basicHudFactory)) & (this.f_location # jgetf_BOTTOMLEFT__cBasicHudFactory(l_basicHudFactory))) THEN
            jr_throw(Exception__new_1__hT(jr_str("Location Not Valid")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface) > 40) THEN
            this.f_thickness := 3;
        ELSIF (jm_getWidth_0__h__cAllBinaryLayer(l_layerInterface) > 20) THEN
            this.f_thickness := 2;
        ELSE
            this.f_thickness := 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HealthBarAnimation__init_2__pOI;
PROCEDURE HealthBarAnimation__new_2__pOI*(l_layerInterface: Object; l_location: INTEGER): Object;
  VAR this: HealthBarAnimation;
BEGIN
    HealthBarAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBarAnimation__init_2__pOI(this, l_layerInterface, l_location);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBarAnimation__new_2__pOI;
PROCEDURE (VAR this: HealthBarAnimationDesc) m_onHealthChange_1__pI_rV*(l_newX2: INTEGER), EXTENSIBLE;
  VAR
    l_quarter: INTEGER;
BEGIN
        this.f_x2 := l_newX2;
        l_quarter := (jr_ishr(jm_getWidth_0__h__cAllBinaryLayer(this.f_allbinaryLayer), 2));
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_x2 > (l_quarter * 3)) THEN
            this.f_basicColor := jgetf_GREEN__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_x2 > (l_quarter * 2)) THEN
            this.f_basicColor := jgetf_YELLOW__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (this.f_x2 > l_quarter) THEN
            this.f_basicColor := jgetf_ORANGE__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_basicColor := jgetf_RED__cBasicColorFactory(this.f_basicColorFactory);
            IF jr_exc # NIL THEN RETURN END;
            this.f_colorP := jm_intValue_0__h__cBasicColor(this.f_basicColor);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onHealthChange_1__pI_rV;
PROCEDURE (VAR this: HealthBarAnimationDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_basicHudFactory: Object;
BEGIN
        l_basicHudFactory := BasicHudFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (this.f_location = jgetf_TOPLEFT__cBasicHudFactory(l_basicHudFactory)) THEN
            RETURN (jm_getY_0__h__cViewPositionBase(jm_getViewPosition_0__h__cAllBinaryLayer(this.f_allbinaryLayer)) - 4);
        ELSIF (this.f_location = jgetf_BOTTOMLEFT__cBasicHudFactory(l_basicHudFactory)) THEN
            RETURN (jm_getY2_0__h__cViewPositionBase(jm_getViewPosition_0__h__cAllBinaryLayer(this.f_allbinaryLayer)) + 4);
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (-1);
    RETURN 0;
END m_getY_0__p_rI;

