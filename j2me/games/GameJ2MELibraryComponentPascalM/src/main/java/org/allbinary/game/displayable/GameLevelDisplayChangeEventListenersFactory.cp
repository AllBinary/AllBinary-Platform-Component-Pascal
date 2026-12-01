(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable*)

(*jclass GameLevelDisplayChangeEventListenersFactory extends Object*)
TYPE
  GameLevelDisplayChangeEventListenersFactory* = POINTER TO GameLevelDisplayChangeEventListenersFactoryDesc;
  GameLevelDisplayChangeEventListenersFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  GameLevelDisplayChangeEventListenersFactory__sinit: BOOLEAN;
  GameLevelDisplayChangeEventListenersFactory__sv_instance*: Object;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__sget_instance*(): Object; BEGIN GameLevelDisplayChangeEventListenersFactory__clinit(); RETURN GameLevelDisplayChangeEventListenersFactory__sv_instance END GameLevelDisplayChangeEventListenersFactory__sget_instance;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__sset_instance*(v: Object): Object; BEGIN GameLevelDisplayChangeEventListenersFactory__clinit(); GameLevelDisplayChangeEventListenersFactory__sv_instance := v; RETURN v END GameLevelDisplayChangeEventListenersFactory__sset_instance;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__clinit*();
BEGIN
    IF GameLevelDisplayChangeEventListenersFactory__sinit THEN RETURN END;
    GameLevelDisplayChangeEventListenersFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameLevelDisplayChangeEventListenersFactory__sv_instance := GameLevelDisplayChangeEventListenersFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameLevelDisplayChangeEventListenersFactory__clinit;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__initFields*(this: GameLevelDisplayChangeEventListenersFactory);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameLevelDisplayChangeEventListenersFactory__initFields;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__init_0__p*(this: GameLevelDisplayChangeEventListenersFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameLevelDisplayChangeEventListenersFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameLevelDisplayChangeEventListenersFactory__init_0__p;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__new_0__p*(): Object;
  VAR this: GameLevelDisplayChangeEventListenersFactory;
BEGIN
    GameLevelDisplayChangeEventListenersFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameLevelDisplayChangeEventListenersFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameLevelDisplayChangeEventListenersFactory__new_0__p;
PROCEDURE GameLevelDisplayChangeEventListenersFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameLevelDisplayChangeEventListenersFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameLevelDisplayChangeEventListenersFactory__sget_instance();
    RETURN NIL;
END GameLevelDisplayChangeEventListenersFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameLevelDisplayChangeEventListenersFactoryDesc) m_add_1__pO_rV*(l_displayChangeEventListener: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_displayChangeEventListener);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDisplayChangeEventHandler(DisplayChangeEventHandler__s_getInstance_0__h(), l_displayChangeEventListener);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: GameLevelDisplayChangeEventListenersFactoryDesc) m_clear_0__p_rV*(), EXTENSIBLE;
  VAR
    l_displayChangeEventHandler: Object;
    l_displayChangeEventListener: Object;
    l_index: INTEGER;
BEGIN
        l_displayChangeEventHandler := DisplayChangeEventHandler__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := jm_size_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_displayChangeEventListener := jcast_DisplayChangeEventListener(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cBasicEventHandler(l_displayChangeEventHandler, l_displayChangeEventListener);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_clear_0__p_rV;

