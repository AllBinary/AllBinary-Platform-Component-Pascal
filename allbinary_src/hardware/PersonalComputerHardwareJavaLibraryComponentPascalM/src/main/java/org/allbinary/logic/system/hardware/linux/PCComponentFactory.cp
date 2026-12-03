(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.hardware.linux*)

(*jclass PCComponentFactory extends Object*)
TYPE
  PCComponentFactory* = POINTER TO PCComponentFactoryDesc;
  PCComponentFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_componentFactory*: Object;
  END;
VAR
  PCComponentFactory__sinit: BOOLEAN;
  PCComponentFactory__sv_instance*: Object;
PROCEDURE PCComponentFactory__sget_instance*(): Object; BEGIN PCComponentFactory__clinit(); RETURN PCComponentFactory__sv_instance END PCComponentFactory__sget_instance;
PROCEDURE PCComponentFactory__sset_instance*(v: Object): Object; BEGIN PCComponentFactory__clinit(); PCComponentFactory__sv_instance := v; RETURN v END PCComponentFactory__sset_instance;
PROCEDURE PCComponentFactory__clinit*();
BEGIN
    IF PCComponentFactory__sinit THEN RETURN END;
    PCComponentFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PCComponentFactory__sv_instance := PCComponentFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PCComponentFactory__clinit;
PROCEDURE PCComponentFactory__initFields*(this: PCComponentFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_componentFactory := ComponentFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PCComponentFactory__initFields;
PROCEDURE PCComponentFactory__s_getInstance_0__p*(): Object;
BEGIN
    PCComponentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PCComponentFactory__sget_instance();
    RETURN NIL;
END PCComponentFactory__s_getInstance_0__p;
PROCEDURE PCComponentFactory__init_0__p*(this: PCComponentFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PCComponentFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PCComponentFactory__init_0__p;
PROCEDURE PCComponentFactory__new_0__p*(): Object;
  VAR this: PCComponentFactory;
BEGIN
    PCComponentFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PCComponentFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PCComponentFactory__new_0__p;
PROCEDURE (VAR this: PCComponentFactoryDesc) m_getInstance_2__pTT_rO*(l_component: Object; l_componentData: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N71768: Object;
    jexc_N71768: Object;
    jtbrk_N71768: BOOLEAN;
    jtcont_N71768: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71768();
  BEGIN
            IF (l_component # NIL) THEN
                IF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_ETHERNET__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(Ethernet__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_BRIDGE__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(Bridge__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_IDE__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(HardDriveController__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_MULTIMEDIA__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(Media__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_SCSI__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(HardDriveController__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_USB__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(Usb__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_VGA__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(Video__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_PCI__cComponentFactory(this.f_componentFactory))) = 0) THEN
                    jretv := jcast_HardwareComponentInterface(PCI__new_1__hT(l_componentData)); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jcast_HardwareComponentInterface(Unknown__new_1__hT(l_componentData)); jret := TRUE; RETURN;
  END jtry_N71768;
BEGIN
        jtbrk_N71768 := FALSE; jtcont_N71768 := FALSE; jres_N71768 := NIL;
        jtry_N71768(); jres_N71768 := jr_takeExc();
        IF jres_N71768 # NIL THEN
            jexc_N71768 := jr_excObj(jres_N71768);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71768) THEN
                l_e := jexc_N71768;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN Unknown__new_1__hT(jgetf_EXCEPTION__cCommonStrings(l_commonStrings));
            ELSE
                jr_throw(jres_N71768);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pTT_rO;
PROCEDURE (VAR this: PCComponentFactoryDesc) m_getComponentType_1__pT_rT*(l_component: Object): Object, EXTENSIBLE;
BEGIN
        IF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_ETHERNET__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_ETHERNET__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_BRIDGE__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_BRIDGE__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_IDE__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_IDE__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_MULTIMEDIA__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_MULTIMEDIA__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_SCSI__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_SCSI__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_USB__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_USB__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_indexOf_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_VGA__cComponentFactory(this.f_componentFactory))) >= 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_VGA__cComponentFactory(this.f_componentFactory));
        ELSIF (jm_compareTo_1__hT__cString(l_component, jm_toString_0__h__cComponent(jgetf_PCI__cComponentFactory(this.f_componentFactory))) = 0) THEN
            RETURN jm_toString_0__h__cComponent(jgetf_PCI__cComponentFactory(this.f_componentFactory));
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cComponent(jgetf_UNKNOWN__cComponentFactory(this.f_componentFactory));
    RETURN NIL;
END m_getComponentType_1__pT_rT;

