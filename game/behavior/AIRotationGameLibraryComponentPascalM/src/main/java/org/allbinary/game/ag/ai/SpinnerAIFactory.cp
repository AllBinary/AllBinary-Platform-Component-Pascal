(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass SpinnerAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  SpinnerAIFactory* = POINTER TO SpinnerAIFactoryDesc;
  SpinnerAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  SpinnerAIFactory__sinit: BOOLEAN;
PROCEDURE SpinnerAIFactory__clinit*();
BEGIN
    IF SpinnerAIFactory__sinit THEN RETURN END;
    SpinnerAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpinnerAIFactory__clinit;
PROCEDURE SpinnerAIFactory__initFields*(this: SpinnerAIFactory);
BEGIN
END SpinnerAIFactory__initFields;
PROCEDURE SpinnerAIFactory__init_0__p*(this: SpinnerAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpinnerAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SpinnerAIFactory__init_0__p;
PROCEDURE SpinnerAIFactory__new_0__p*(): Object;
  VAR this: SpinnerAIFactory;
BEGIN
    SpinnerAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpinnerAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpinnerAIFactory__new_0__p;
PROCEDURE (VAR this: SpinnerAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
  VAR
    l_direction: JIntArray;
BEGIN
        l_direction := jr_putInt(jr_newIntArray(1), 0, Canvas__sget_LEFT());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SpinnerAI__new_3__hAIOO(l_direction, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

