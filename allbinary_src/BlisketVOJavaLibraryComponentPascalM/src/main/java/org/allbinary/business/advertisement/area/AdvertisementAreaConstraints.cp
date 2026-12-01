(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.area*)

(*jclass AdvertisementAreaConstraints extends Object implements AdvertisementAreaConstraintsInterface*)
TYPE
  AdvertisementAreaConstraints* = POINTER TO AdvertisementAreaConstraintsDesc;
  AdvertisementAreaConstraintsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_displayInBrowserContraintsInterface*: Object;
    f_twoDimensionConstraintsInterface*: Object;
  END;
VAR
  AdvertisementAreaConstraints__sinit: BOOLEAN;
PROCEDURE AdvertisementAreaConstraints__clinit*();
BEGIN
    IF AdvertisementAreaConstraints__sinit THEN RETURN END;
    AdvertisementAreaConstraints__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreaConstraints__clinit;
PROCEDURE AdvertisementAreaConstraints__initFields*(this: AdvertisementAreaConstraints);
BEGIN
END AdvertisementAreaConstraints__initFields;
PROCEDURE AdvertisementAreaConstraints__init_1__pO*(this: AdvertisementAreaConstraints; l_document: Object);
  VAR
    l_node: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementAreaConstraints__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_node := DomSearchHelper__s_getNode_2__hTU(jgetf_NAME__cAdvertisementAreaData(AdvertisementAreaData__s_getInstance_0__h()), jm_getChildNodes_0__h__cDocument(l_document));
        IF jr_exc # NIL THEN RETURN END;
        this.f_displayInBrowserContraintsInterface := DisplayInBrowserContraints__new_1__hO(l_node);
        IF jr_exc # NIL THEN RETURN END;
        this.f_twoDimensionConstraintsInterface := TwoDimensionalConstraint__new_1__hO(l_node);
        IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreaConstraints__init_1__pO;
PROCEDURE AdvertisementAreaConstraints__new_1__pO*(l_document: Object): Object;
  VAR this: AdvertisementAreaConstraints;
BEGIN
    AdvertisementAreaConstraints__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementAreaConstraints__init_1__pO(this, l_document);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementAreaConstraints__new_1__pO;
PROCEDURE (VAR this: AdvertisementAreaConstraintsDesc) m_setDisplayInBrowserContraints_1__pO_rV*(l_displayInBrowserContraintsInterface: Object), EXTENSIBLE;
BEGIN
        this.f_displayInBrowserContraintsInterface := l_displayInBrowserContraintsInterface;
END m_setDisplayInBrowserContraints_1__pO_rV;
PROCEDURE (VAR this: AdvertisementAreaConstraintsDesc) m_getTwoDimensionContraints_1__pO_rV*(l_twoDimensionConstraintsInterface: Object), EXTENSIBLE;
BEGIN
        this.f_twoDimensionConstraintsInterface := l_twoDimensionConstraintsInterface;
END m_getTwoDimensionContraints_1__pO_rV;
PROCEDURE (VAR this: AdvertisementAreaConstraintsDesc) m_getDisplayInBrowserContraints_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_displayInBrowserContraintsInterface;
    RETURN NIL;
END m_getDisplayInBrowserContraints_0__p_rO;
PROCEDURE (VAR this: AdvertisementAreaConstraintsDesc) m_getTwoDimensionContraints_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_twoDimensionConstraintsInterface;
    RETURN NIL;
END m_getTwoDimensionContraints_0__p_rO;

