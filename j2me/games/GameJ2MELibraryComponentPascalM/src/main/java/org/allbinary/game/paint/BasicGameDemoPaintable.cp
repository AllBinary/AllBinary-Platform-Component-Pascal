(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass BasicGameDemoPaintable extends StatePaintable*)
TYPE
  BasicGameDemoPaintable* = POINTER TO BasicGameDemoPaintableDesc;
  BasicGameDemoPaintableDesc* = EXTENSIBLE RECORD (StatePaintableDesc)
    f_mainDemoStatePaintable*: Object;
    f_ownershipPaintable*: Object;
    f_helpPaintableInterface*: Object;
    f_currentStatePaintable*: Object;
  END;
VAR
  BasicGameDemoPaintable__sinit: BOOLEAN;
PROCEDURE BasicGameDemoPaintable__clinit*();
BEGIN
    IF BasicGameDemoPaintable__sinit THEN RETURN END;
    BasicGameDemoPaintable__sinit := TRUE;
    StatePaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicGameDemoPaintable__clinit;
PROCEDURE BasicGameDemoPaintable__initFields*(this: BasicGameDemoPaintable);
BEGIN
    this.f_currentStatePaintable := NullPaintable__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGameDemoPaintable__initFields;
PROCEDURE BasicGameDemoPaintable__init_3__pOOO*(this: BasicGameDemoPaintable; l_mainDemoStatePaintable: Object; l_ownershipPaintable: Object; l_helpPaintableInterface: Object);
BEGIN
    StatePaintable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGameDemoPaintable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_mainDemoStatePaintable := l_mainDemoStatePaintable;
        BasicGameDemoPaintable__u_setCurrentStatePaintable_1__hO(this, NullPaintable__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_ownershipPaintable := l_ownershipPaintable;
        this.f_helpPaintableInterface := l_helpPaintableInterface;
END BasicGameDemoPaintable__init_3__pOOO;
PROCEDURE BasicGameDemoPaintable__new_3__pOOO*(l_mainDemoStatePaintable: Object; l_ownershipPaintable: Object; l_helpPaintableInterface: Object): Object;
  VAR this: BasicGameDemoPaintable;
BEGIN
    BasicGameDemoPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGameDemoPaintable__init_3__pOOO(this, l_mainDemoStatePaintable, l_ownershipPaintable, l_helpPaintableInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGameDemoPaintable__new_3__pOOO;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_state = 0) THEN
            BasicGameDemoPaintable__u_setCurrentStatePaintable_1__hO(this.jself, BasicGameDemoPaintable__u_getMainDemoStatePaintable_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_state = 1) THEN
            BasicGameDemoPaintable__u_setCurrentStatePaintable_1__hO(this.jself, this.f_helpPaintableInterface);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            BasicGameDemoPaintable__u_setCurrentStatePaintable_1__hO(this.jself, this.f_ownershipPaintable);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setState_1__pI_rV;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
        jm_paint_1__hO__cPaintable(BasicGameDemoPaintable__u_getCurrentStatePaintable_0__h(this.jself), l_graphics);
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_getHelpPaintableInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_helpPaintableInterface;
    RETURN NIL;
END m_getHelpPaintableInterface_0__p_rO;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_setCurrentStatePaintable_1__pO_rV*(l_currentStatePaintable: Object), EXTENSIBLE;
BEGIN
        this.f_currentStatePaintable := l_currentStatePaintable;
END m_setCurrentStatePaintable_1__pO_rV;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_getCurrentStatePaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_currentStatePaintable;
    RETURN NIL;
END m_getCurrentStatePaintable_0__p_rO;
PROCEDURE (VAR this: BasicGameDemoPaintableDesc) m_getMainDemoStatePaintable_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_mainDemoStatePaintable;
    RETURN NIL;
END m_getMainDemoStatePaintable_0__p_rO;

