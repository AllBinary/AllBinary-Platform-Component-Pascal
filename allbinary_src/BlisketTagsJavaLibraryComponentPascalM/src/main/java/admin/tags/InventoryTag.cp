(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass InventoryTag extends TableTag*)
TYPE
  InventoryTag* = POINTER TO InventoryTagDesc;
  InventoryTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
    f_storeName*: Object;
  END;
VAR
  InventoryTag__sinit: BOOLEAN;
PROCEDURE InventoryTag__clinit*();
BEGIN
    IF InventoryTag__sinit THEN RETURN END;
    InventoryTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryTag__clinit;
PROCEDURE InventoryTag__initFields*(this: InventoryTag);
BEGIN
END InventoryTag__initFields;
PROCEDURE InventoryTag__init_0__p*(this: InventoryTag);
BEGIN
        TableTag__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        InventoryTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        InventoryTag__u_setTagHelperFactory_1__hO(this, InventoryHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        InventoryTag__u_setTagRequestHelperFactory_1__hO(this, InventoryRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END InventoryTag__init_0__p;
PROCEDURE InventoryTag__new_0__p*(): Object;
  VAR this: InventoryTag;
BEGIN
    InventoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryTag__new_0__p;
PROCEDURE (VAR this: InventoryTagDesc) m_setStoreName_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_value;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: InventoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_parentTag: Object;
    l_e: Object;
    jres_N70593: Object;
    jexc_N70593: Object;
    jtbrk_N70593: BOOLEAN;
    jtcont_N70593: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N70593();
  BEGIN
            IF InventoryTag__u_isEnabled_0__h(this.jself) THEN
                IF (InventoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF ((((jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) # 0) & (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) # 0)) & (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(this.f_commonStrings)) # 0)) & (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(this.f_commonStrings)) # 0)) THEN
                        l_parentTag := InventoryTag__u_getParent_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_isValid_2__hOO__cParentInventoryTagHelper(ParentInventoryTagHelper__s_getInstance_0__h(), this.jself, l_parentTag);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTO__cHashMap(InventoryTag__u_getPropertiesHashMap_0__h(this.jself), AbTagData__sget_PARENT(), l_parentTag);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTT__cHashMap(InventoryTag__u_getPropertiesHashMap_0__h(this.jself), jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h()), this.f_storeName);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := InventoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := InventoryTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N70593;
BEGIN
        jtbrk_N70593 := FALSE; jtcont_N70593 := FALSE; jres_N70593 := NIL;
        jtry_N70593(); jres_N70593 := jr_takeExc();
        IF jres_N70593 # NIL THEN
            jexc_N70593 := jr_excObj(jres_N70593);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N70593) THEN
                l_e := jexc_N70593;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN InventoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N70593);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

