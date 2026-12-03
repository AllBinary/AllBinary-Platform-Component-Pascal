(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AdvancedRTSLayerFormFactory extends RTSLayerFormFactory*)
TYPE
  AdvancedRTSLayerFormFactory* = POINTER TO AdvancedRTSLayerFormFactoryDesc;
  AdvancedRTSLayerFormFactoryDesc* = EXTENSIBLE RECORD (RTSLayerFormFactoryDesc)
    f_logUtil*: Object;
    f_scrollSelectionForm*: Object;
  END;
VAR
  AdvancedRTSLayerFormFactory__sinit: BOOLEAN;
PROCEDURE AdvancedRTSLayerFormFactory__clinit*();
BEGIN
    IF AdvancedRTSLayerFormFactory__sinit THEN RETURN END;
    AdvancedRTSLayerFormFactory__sinit := TRUE;
    RTSLayerFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSLayerFormFactory__clinit;
PROCEDURE AdvancedRTSLayerFormFactory__initFields*(this: AdvancedRTSLayerFormFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSLayerFormFactory__initFields;
PROCEDURE AdvancedRTSLayerFormFactory__init_2__pTO*(this: AdvancedRTSLayerFormFactory; l_label: Object; l_itemArrayFactoryInterface: Object);
  VAR
    l_scrollSelectionForm: Object;
    l_items: JObjArray;
    l_commonStrings: Object;
    l_e: Object;
    jres_N81707: Object;
    jexc_N81707: Object;
    jtbrk_N81707: BOOLEAN;
    jtcont_N81707: BOOLEAN;
  PROCEDURE jtry_N81707();
  BEGIN
            l_items := jm_getItems_0__h__cItemArraySingletonFactoryInterface(l_itemArrayFactoryInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_scrollSelectionForm := RTSScrollSelectionFormFactory__s_getInstance_2__hTAO(l_label, l_items);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N81707;
BEGIN
    RTSLayerFormFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSLayerFormFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_scrollSelectionForm := ScrollSelectionForm__s_getNullScrollSelectionForm_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N81707 := FALSE; jtcont_N81707 := FALSE; jres_N81707 := NIL;
        jtry_N81707(); jres_N81707 := jr_takeExc();
        IF jres_N81707 # NIL THEN
            jexc_N81707 := jr_excObj(jres_N81707);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N81707) THEN
                l_e := jexc_N81707;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N81707);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_scrollSelectionForm := l_scrollSelectionForm;
END AdvancedRTSLayerFormFactory__init_2__pTO;
PROCEDURE AdvancedRTSLayerFormFactory__new_2__pTO*(l_label: Object; l_itemArrayFactoryInterface: Object): Object;
  VAR this: AdvancedRTSLayerFormFactory;
BEGIN
    AdvancedRTSLayerFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedRTSLayerFormFactory__init_2__pTO(this, l_label, l_itemArrayFactoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedRTSLayerFormFactory__new_2__pTO;
PROCEDURE (VAR this: AdvancedRTSLayerFormFactoryDesc) m_getInstance_1__pO_rO*(l_rtsLayer: Object): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_scrollSelectionForm;
    RETURN NIL;
END m_getInstance_1__pO_rO;

