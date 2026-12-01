(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass KeyPressesAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  KeyPressesAIFactory* = POINTER TO KeyPressesAIFactoryDesc;
  KeyPressesAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  KeyPressesAIFactory__sinit: BOOLEAN;
PROCEDURE KeyPressesAIFactory__clinit*();
BEGIN
    IF KeyPressesAIFactory__sinit THEN RETURN END;
    KeyPressesAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyPressesAIFactory__clinit;
PROCEDURE KeyPressesAIFactory__initFields*(this: KeyPressesAIFactory);
BEGIN
END KeyPressesAIFactory__initFields;
PROCEDURE KeyPressesAIFactory__init_0__p*(this: KeyPressesAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyPressesAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyPressesAIFactory__init_0__p;
PROCEDURE KeyPressesAIFactory__new_0__p*(): Object;
  VAR this: KeyPressesAIFactory;
BEGIN
    KeyPressesAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyPressesAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyPressesAIFactory__new_0__p;
PROCEDURE (VAR this: KeyPressesAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
  VAR
    l_isSingleKeyProcessing: BOOLEAN;
BEGIN
        l_isSingleKeyProcessing := jm_isSingleKeyProcessing_0__h__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF l_isSingleKeyProcessing THEN
            RETURN KeyPressesAI__new_3__hOOO(l_hashtable, l_ownerLayerInterface, l_gameInput);
        ELSE
            RETURN MultiKeyPressesAI__new_3__hOOO(l_hashtable, l_ownerLayerInterface, l_gameInput);
        END;
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

