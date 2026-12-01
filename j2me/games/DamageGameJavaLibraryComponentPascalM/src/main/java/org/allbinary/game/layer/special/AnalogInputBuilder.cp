(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.special*)

(*jclass AnalogInputBuilder extends Object*)
TYPE
  AnalogInputBuilder* = POINTER TO AnalogInputBuilderDesc;
  AnalogInputBuilderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AnalogInputBuilder__sinit: BOOLEAN;
  AnalogInputBuilder__sv_instance*: Object;
PROCEDURE AnalogInputBuilder__sget_instance*(): Object; BEGIN AnalogInputBuilder__clinit(); RETURN AnalogInputBuilder__sv_instance END AnalogInputBuilder__sget_instance;
PROCEDURE AnalogInputBuilder__sset_instance*(v: Object): Object; BEGIN AnalogInputBuilder__clinit(); AnalogInputBuilder__sv_instance := v; RETURN v END AnalogInputBuilder__sset_instance;
PROCEDURE AnalogInputBuilder__clinit*();
BEGIN
    IF AnalogInputBuilder__sinit THEN RETURN END;
    AnalogInputBuilder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AnalogInputBuilder__sv_instance := AnalogInputBuilder__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AnalogInputBuilder__clinit;
PROCEDURE AnalogInputBuilder__initFields*(this: AnalogInputBuilder);
BEGIN
END AnalogInputBuilder__initFields;
PROCEDURE AnalogInputBuilder__init_0__p*(this: AnalogInputBuilder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AnalogInputBuilder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AnalogInputBuilder__init_0__p;
PROCEDURE AnalogInputBuilder__new_0__p*(): Object;
  VAR this: AnalogInputBuilder;
BEGIN
    AnalogInputBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AnalogInputBuilder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AnalogInputBuilder__new_0__p;
PROCEDURE AnalogInputBuilder__s_getInstance_0__p*(): Object;
BEGIN
    AnalogInputBuilder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AnalogInputBuilder__sget_instance();
    RETURN NIL;
END AnalogInputBuilder__s_getInstance_0__p;
PROCEDURE (VAR this: AnalogInputBuilderDesc) m_disable_2__pAOO_rV*(l_inputProcessorArray: JObjArray; l_collidableDestroyableDamageableLayer: Object), EXTENSIBLE;
BEGIN
        l_inputProcessorArray.a[Canvas__sget_UP()] := SpecialUpGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_DOWN()] := SpecialDownGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_RIGHT()] := SpecialRightGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_LEFT()] := SpecialLeftGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_KEY_NUM0()] := Special1GameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_KEY_NUM5()] := Special3GameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_disable_2__pAOO_rV;
PROCEDURE (VAR this: AnalogInputBuilderDesc) m_enable_2__pAOO_rV*(l_inputProcessorArray: JObjArray; l_collidableDestroyableDamageableLayer: Object), EXTENSIBLE;
BEGIN
        l_inputProcessorArray.a[Canvas__sget_UP()] := SpecialAnalogUpGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_DOWN()] := SpecialAnalogDownGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_RIGHT()] := SpecialAnalogRightGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_LEFT()] := SpecialAnalogLeftGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_KEY_NUM0()] := SpecialAnalogLeftTriggerGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_inputProcessorArray.a[Canvas__sget_KEY_NUM5()] := SpecialAnalogRightTriggerGameInputProcessor__new_1__hO(l_collidableDestroyableDamageableLayer);
        IF jr_exc # NIL THEN RETURN END;
END m_enable_2__pAOO_rV;

