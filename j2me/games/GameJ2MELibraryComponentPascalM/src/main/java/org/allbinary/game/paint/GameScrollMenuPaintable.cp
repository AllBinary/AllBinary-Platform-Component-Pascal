(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.paint*)

(*jclass GameScrollMenuPaintable extends BasicGameDemoPaintable implements ColorChangeListener*)
TYPE
  GameScrollMenuPaintable* = POINTER TO GameScrollMenuPaintableDesc;
  GameScrollMenuPaintableDesc* = EXTENSIBLE RECORD (BasicGameDemoPaintableDesc)
  END;
VAR
  GameScrollMenuPaintable__sinit: BOOLEAN;
PROCEDURE GameScrollMenuPaintable__clinit*();
BEGIN
    IF GameScrollMenuPaintable__sinit THEN RETURN END;
    GameScrollMenuPaintable__sinit := TRUE;
    BasicGameDemoPaintable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameScrollMenuPaintable__clinit;
PROCEDURE GameScrollMenuPaintable__initFields*(this: GameScrollMenuPaintable);
BEGIN
END GameScrollMenuPaintable__initFields;
PROCEDURE GameScrollMenuPaintable__init_4__pOOOO*(this: GameScrollMenuPaintable; l_mainDemoStatePaintable: Object; l_ownershipPaintable: Object; l_helpPaintableInterface: Object; l_basicColor: Object);
BEGIN
        BasicGameDemoPaintable__init_3__hOOO(this, l_mainDemoStatePaintable, l_ownershipPaintable, l_helpPaintableInterface);
        IF jr_exc # NIL THEN RETURN END;
        GameScrollMenuPaintable__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        GameScrollMenuPaintable__u_setColor_1__hO(this, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cColorChangeEventHandler(ColorChangeEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
END GameScrollMenuPaintable__init_4__pOOOO;
PROCEDURE GameScrollMenuPaintable__new_4__pOOOO*(l_mainDemoStatePaintable: Object; l_ownershipPaintable: Object; l_helpPaintableInterface: Object; l_basicColor: Object): Object;
  VAR this: GameScrollMenuPaintable;
BEGIN
    GameScrollMenuPaintable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameScrollMenuPaintable__init_4__pOOOO(this, l_mainDemoStatePaintable, l_ownershipPaintable, l_helpPaintableInterface, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameScrollMenuPaintable__new_4__pOOOO;
PROCEDURE (VAR this: GameScrollMenuPaintableDesc) m_setState_1__pI_rV*(l_state: INTEGER), EXTENSIBLE;
BEGIN
        GameScrollMenuPaintable__u_setCurrentStatePaintable_1__hO(this.jself, GameScrollMenuPaintable__u_getMainDemoStatePaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setState_1__pI_rV;
PROCEDURE (VAR this: GameScrollMenuPaintableDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: GameScrollMenuPaintableDesc) m_setColor_1__pO_rV*(l_basicColor: Object), EXTENSIBLE;
  VAR
    l_mainGameDemoStatePaintable: Object;
    l_formPaintable: Object;
    l_scrollSelectionForm: Object;
    l_item: Object;
    l_stringComponent: Object;
    l_index: INTEGER;
BEGIN
        l_mainGameDemoStatePaintable := jcast_MainGameDemoStatePaintable(GameScrollMenuPaintable__u_getMainDemoStatePaintable_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_formPaintable := jcast_FormPaintable(jm_getMenuPaintableInterface_0__h__cMainGameDemoStatePaintable(l_mainGameDemoStatePaintable));
        IF jr_exc # NIL THEN RETURN END;
        l_scrollSelectionForm := jcast_ScrollSelectionForm(jm_getForm_0__h__cFormPaintable(l_formPaintable));
        IF jr_exc # NIL THEN RETURN END;
        jm_setBasicColorP_1__hO__cPaintable(jm_getOwnershipPaintableInterface_0__h__cMainGameDemoStatePaintable(l_mainGameDemoStatePaintable), l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        jm_setButtonBasicColor_1__hO__cScrollSelectionForm(l_scrollSelectionForm, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := (jm_size_0__h__cScrollSelectionForm(l_scrollSelectionForm) - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_ABTextItem(jm_get_1__hI__cScrollSelectionForm(l_scrollSelectionForm, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_stringComponent := jm_getLabelStringComponent_0__h__cABTextItem(l_item);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_stringComponent # NIL) THEN
                jm_setForegroundBasicColor_1__hO__cABStringComponent(l_stringComponent, l_basicColor);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setColor_1__pO_rV;

