(* Generated Code Do Not Modify *)
(*jpackage tags.generic.address.shipping*)

(*jclass TaxAddressTag extends StoreValidationTransformTag*)
TYPE
  TaxAddressTag* = POINTER TO TaxAddressTagDesc;
  TaxAddressTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  TaxAddressTag__sinit: BOOLEAN;
PROCEDURE TaxAddressTag__clinit*();
BEGIN
    IF TaxAddressTag__sinit THEN RETURN END;
    TaxAddressTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TaxAddressTag__clinit;
PROCEDURE TaxAddressTag__initFields*(this: TaxAddressTag);
BEGIN
END TaxAddressTag__initFields;
PROCEDURE TaxAddressTag__init_0__p*(this: TaxAddressTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TaxAddressTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TaxAddressTag__init_0__p;
PROCEDURE TaxAddressTag__new_0__p*(): Object;
  VAR this: TaxAddressTag;
BEGIN
    TaxAddressTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TaxAddressTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TaxAddressTag__new_0__p;
PROCEDURE (VAR this: TaxAddressTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67775: Object;
    jexc_N67775: Object;
    jtbrk_N67775: BOOLEAN;
    jtcont_N67775: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67775();
  BEGIN
            IF (TaxAddressTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(TaxAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    TaxAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    TaxAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.TaxValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(TaxAddressTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    TaxAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    TaxAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.NewValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(TaxAddressTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    TaxAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    TaxAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.AddTaxValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(TaxAddressTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    TaxAddressTag__u_setName_1__hT(this.jself, jr_str("Basic Shipping Address View"));
                    IF jr_exc # NIL THEN RETURN END;
                    TaxAddressTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.address.shipping.UpdateTaxValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(TaxAddressTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := TaxAddressTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67775;
BEGIN
        jtbrk_N67775 := FALSE; jtcont_N67775 := FALSE; jres_N67775 := NIL;
        jtry_N67775(); jres_N67775 := jr_takeExc();
        IF jres_N67775 # NIL THEN
            jexc_N67775 := jr_excObj(jres_N67775);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N67775) THEN
                l_e := jexc_N67775;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TaxAddressTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67775) THEN
                l_e := jexc_N67775;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN TaxAddressTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67775);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

