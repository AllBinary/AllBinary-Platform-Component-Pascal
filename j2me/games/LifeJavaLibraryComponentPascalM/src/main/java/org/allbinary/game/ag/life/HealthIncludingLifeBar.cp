(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.life*)

(*jclass HealthIncludingLifeBar extends Paintable implements HealthListenerInterface*)
TYPE
  HealthIncludingLifeBar* = POINTER TO HealthIncludingLifeBarDesc;
  HealthIncludingLifeBarDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_animationInterface*: Object;
    f_life*: Object;
    f_healthInterface*: Object;
    f_allbinaryLayer*: Object;
  END;
VAR
  HealthIncludingLifeBar__sinit: BOOLEAN;
PROCEDURE HealthIncludingLifeBar__clinit*();
BEGIN
    IF HealthIncludingLifeBar__sinit THEN RETURN END;
    HealthIncludingLifeBar__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthIncludingLifeBar__clinit;
PROCEDURE HealthIncludingLifeBar__initFields*(this: HealthIncludingLifeBar);
BEGIN
END HealthIncludingLifeBar__initFields;
PROCEDURE HealthIncludingLifeBar__s_createHealthIncludingLifeBar_5__pOOOII*(l_layerInterface: Object; l_life: Object; l_healthInterface_j1: Object; l_location: INTEGER; l_direction: INTEGER): Object;
BEGIN
    HealthIncludingLifeBar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HealthIncludingLifeBar__new_5__hOOOOI(l_layerInterface, l_life, l_healthInterface_j1, HealthBarTwodAnimation__new_2__hOI(l_layerInterface, l_location), l_direction);
    RETURN NIL;
END HealthIncludingLifeBar__s_createHealthIncludingLifeBar_5__pOOOII;
PROCEDURE HealthIncludingLifeBar__init_5__pOOOOI*(this: HealthIncludingLifeBar; l_layerInterface: Object; l_life: Object; l_healthInterface_j1: Object; l_animationInterface: Object; l_direction: INTEGER);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthIncludingLifeBar__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allbinaryLayer := l_layerInterface;
        this.f_animationInterface := l_animationInterface;
        this.f_life := l_life;
        this.f_healthInterface := l_healthInterface_j1;
        jm_addListener_1__hO__cHealthInterface(this.f_healthInterface, this);
        IF jr_exc # NIL THEN RETURN END;
        HealthIncludingLifeBar__u_onHealthChange_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END HealthIncludingLifeBar__init_5__pOOOOI;
PROCEDURE HealthIncludingLifeBar__new_5__pOOOOI*(l_layerInterface: Object; l_life: Object; l_healthInterface_j1: Object; l_animationInterface: Object; l_direction: INTEGER): Object;
  VAR this: HealthIncludingLifeBar;
BEGIN
    HealthIncludingLifeBar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthIncludingLifeBar__init_5__pOOOOI(this, l_layerInterface, l_life, l_healthInterface_j1, l_animationInterface, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthIncludingLifeBar__new_5__pOOOOI;
PROCEDURE (VAR this: HealthIncludingLifeBarDesc) m_onHealthChange_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_onHealthChange_1__hI__cHealthBarAnimation(this.f_animationInterface, jr_idiv(((((jm_getHealth_0__h__cHealthInterface(this.f_healthInterface) + ((jm_getMaxHealth_0__h__cHealthInterface(this.f_healthInterface) * jm_get_0__h__cLife(this.f_life))))) * jm_getWidth_0__h__cAllBinaryLayer(this.f_allbinaryLayer))), ((jm_getMaxHealth_0__h__cHealthInterface(this.f_healthInterface) + ((jm_getMaxHealth_0__h__cHealthInterface(this.f_healthInterface) * jm_getStartLives_0__h__cLife(this.f_life)))))));
        IF jr_exc # NIL THEN RETURN END;
END m_onHealthChange_0__p_rV;
PROCEDURE (VAR this: HealthIncludingLifeBarDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cHealthBarAnimation(this.f_animationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HealthIncludingLifeBarDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cHealthBarAnimation(this.f_animationInterface, l_graphics, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;

