(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.event*)

(*jclass GameFeatureEvent extends AllBinaryEventObject*)
TYPE
  GameFeatureEvent* = POINTER TO GameFeatureEventDesc;
  GameFeatureEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_whatChanged*: Object;
  END;
VAR
  GameFeatureEvent__sinit: BOOLEAN;
PROCEDURE GameFeatureEvent__clinit*();
BEGIN
    IF GameFeatureEvent__sinit THEN RETURN END;
    GameFeatureEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameFeatureEvent__clinit;
PROCEDURE GameFeatureEvent__initFields*(this: GameFeatureEvent);
BEGIN
END GameFeatureEvent__initFields;
PROCEDURE GameFeatureEvent__init_2__pOT*(this: GameFeatureEvent; l_anyType: Object; l_whatChanged: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        GameFeatureEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_whatChanged := l_whatChanged;
END GameFeatureEvent__init_2__pOT;
PROCEDURE GameFeatureEvent__new_2__pOT*(l_anyType: Object; l_whatChanged: Object): Object;
  VAR this: GameFeatureEvent;
BEGIN
    GameFeatureEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameFeatureEvent__init_2__pOT(this, l_anyType, l_whatChanged);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameFeatureEvent__new_2__pOT;
PROCEDURE (VAR this: GameFeatureEventDesc) m_getWhatChanged_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_whatChanged;
    RETURN NIL;
END m_getWhatChanged_0__p_rT;
PROCEDURE (VAR this: GameFeatureEventDesc) m_getGameOption_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN GameFeatureEvent__u_getSource_0__h(this.jself);
    RETURN NIL;
END m_getGameOption_0__p_rO;

