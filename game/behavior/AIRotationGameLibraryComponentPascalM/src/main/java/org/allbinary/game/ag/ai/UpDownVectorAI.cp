(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass UpDownVectorAI extends BasicAI*)
TYPE
  UpDownVectorAI* = POINTER TO UpDownVectorAIDesc;
  UpDownVectorAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_velocityInterface*: Object;
    f_index*: INTEGER;
  END;
VAR
  UpDownVectorAI__sinit: BOOLEAN;
PROCEDURE UpDownVectorAI__clinit*();
BEGIN
    IF UpDownVectorAI__sinit THEN RETURN END;
    UpDownVectorAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpDownVectorAI__clinit;
PROCEDURE UpDownVectorAI__initFields*(this: UpDownVectorAI);
BEGIN
    this.f_index := 0;
END UpDownVectorAI__initFields;
PROCEDURE UpDownVectorAI__init_2__pOO*(this: UpDownVectorAI; l_ownerLayerInterface: Object; l_gameInput: Object);
  VAR
    l_velocityInterfaceCompositeInterface: Object;
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        UpDownVectorAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(UpDownVectorAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityInterface := jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_setint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityInterface), 0);
        IF jr_exc # NIL THEN RETURN END;
END UpDownVectorAI__init_2__pOO;
PROCEDURE UpDownVectorAI__new_2__pOO*(l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: UpDownVectorAI;
BEGIN
    UpDownVectorAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpDownVectorAI__init_2__pOO(this, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpDownVectorAI__new_2__pOO;
PROCEDURE (VAR this: UpDownVectorAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_y: INTEGER;
    l_basicDecimal: Object;
BEGIN
        l_y := (jm_getHeight_0__h__cAllBinaryLayer(UpDownVectorAI__u_getOwnerLayerInterface_0__h(this.jself)) * 270);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_index < 5) THEN
            l_basicDecimal := jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(l_basicDecimal, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_addint_1__hI__cBasicDecimal(l_basicDecimal, l_y);
            IF jr_exc # NIL THEN RETURN END;
            this.f_index := this.f_index + 1;
        ELSIF (this.f_index < 10) THEN
            l_basicDecimal := jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(this.f_velocityInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_setint_1__hI__cBasicDecimal(l_basicDecimal, 0);
            IF jr_exc # NIL THEN RETURN END;
            jm_subtractint_1__hI__cBasicDecimal(l_basicDecimal, l_y);
            IF jr_exc # NIL THEN RETURN END;
            this.f_index := this.f_index + 1;
        ELSE
            this.f_index := 0;
            UpDownVectorAI__u_processAI_1__hO(this.jself, l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;

