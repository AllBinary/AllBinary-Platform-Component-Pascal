(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass UpDownVectorAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  UpDownVectorAIFactory* = POINTER TO UpDownVectorAIFactoryDesc;
  UpDownVectorAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UpDownVectorAIFactory__sinit: BOOLEAN;
PROCEDURE UpDownVectorAIFactory__clinit*();
BEGIN
    IF UpDownVectorAIFactory__sinit THEN RETURN END;
    UpDownVectorAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpDownVectorAIFactory__clinit;
PROCEDURE UpDownVectorAIFactory__initFields*(this: UpDownVectorAIFactory);
BEGIN
END UpDownVectorAIFactory__initFields;
PROCEDURE UpDownVectorAIFactory__init_0__p*(this: UpDownVectorAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpDownVectorAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpDownVectorAIFactory__init_0__p;
PROCEDURE UpDownVectorAIFactory__new_0__p*(): Object;
  VAR this: UpDownVectorAIFactory;
BEGIN
    UpDownVectorAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpDownVectorAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpDownVectorAIFactory__new_0__p;
PROCEDURE (VAR this: UpDownVectorAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN UpDownVectorAI__new_2__hOO(l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

