(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass LurchRotationAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  LurchRotationAIFactory* = POINTER TO LurchRotationAIFactoryDesc;
  LurchRotationAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LurchRotationAIFactory__sinit: BOOLEAN;
PROCEDURE LurchRotationAIFactory__clinit*();
BEGIN
    IF LurchRotationAIFactory__sinit THEN RETURN END;
    LurchRotationAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LurchRotationAIFactory__clinit;
PROCEDURE LurchRotationAIFactory__initFields*(this: LurchRotationAIFactory);
BEGIN
END LurchRotationAIFactory__initFields;
PROCEDURE LurchRotationAIFactory__init_0__p*(this: LurchRotationAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LurchRotationAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LurchRotationAIFactory__init_0__p;
PROCEDURE LurchRotationAIFactory__new_0__p*(): Object;
  VAR this: LurchRotationAIFactory;
BEGIN
    LurchRotationAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LurchRotationAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LurchRotationAIFactory__new_0__p;
PROCEDURE (VAR this: LurchRotationAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN LurchRotationAI__new_2__hOO(l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

