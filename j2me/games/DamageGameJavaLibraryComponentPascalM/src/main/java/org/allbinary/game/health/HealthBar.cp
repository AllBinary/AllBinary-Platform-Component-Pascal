(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass HealthBar extends Paintable implements HealthListenerInterface*)
TYPE
  HealthBar* = POINTER TO HealthBarDesc;
  HealthBarDesc* = EXTENSIBLE RECORD (PaintableDesc)
    f_animationInterface*: Object;
    f_healthInterface*: Object;
    f_allbinaryLayer*: Object;
  END;
VAR
  HealthBar__sinit: BOOLEAN;
PROCEDURE HealthBar__clinit*();
BEGIN
    IF HealthBar__sinit THEN RETURN END;
    HealthBar__sinit := TRUE;
    Paintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthBar__clinit;
PROCEDURE HealthBar__initFields*(this: HealthBar);
BEGIN
END HealthBar__initFields;
PROCEDURE HealthBar__init_4__pOOOI*(this: HealthBar; l_layerInterface: Object; l_healthInterface_j1: Object; l_animationInterface: Object; l_direction: INTEGER);
BEGIN
    Paintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthBar__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_allbinaryLayer := l_layerInterface;
        this.f_animationInterface := l_animationInterface;
        this.f_healthInterface := l_healthInterface_j1;
        jm_addListener_1__hO__cHealthInterface(this.f_healthInterface, this);
        IF jr_exc # NIL THEN RETURN END;
        HealthBar__u_onHealthChange_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END HealthBar__init_4__pOOOI;
PROCEDURE HealthBar__new_4__pOOOI*(l_layerInterface: Object; l_healthInterface_j1: Object; l_animationInterface: Object; l_direction: INTEGER): Object;
  VAR this: HealthBar;
BEGIN
    HealthBar__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthBar__init_4__pOOOI(this, l_layerInterface, l_healthInterface_j1, l_animationInterface, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthBar__new_4__pOOOI;
PROCEDURE (VAR this: HealthBarDesc) m_onHealthChange_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_onHealthChange_1__hI__cHealthBarAnimation(this.f_animationInterface, jr_idiv((jm_getHealth_0__h__cHealthInterface(this.f_healthInterface) * jm_getWidth_0__h__cAllBinaryLayer(this.f_allbinaryLayer)), jm_getMaxHealth_0__h__cHealthInterface(this.f_healthInterface)));
        IF jr_exc # NIL THEN RETURN END;
END m_onHealthChange_0__p_rV;
PROCEDURE (VAR this: HealthBarDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintXY_3__hOII__cHealthBarAnimation(this.f_animationInterface, l_graphics, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HealthBarDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paintThreedXYZ_4__hOIII__cHealthBarAnimation(this.f_animationInterface, l_graphics, 0, 0, 0);
        IF jr_exc # NIL THEN RETURN END;
END m_paintThreed_1__pO_rV;

