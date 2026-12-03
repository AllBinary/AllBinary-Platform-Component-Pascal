(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass DownloadItemsTag extends TableTag*)
TYPE
  DownloadItemsTag* = POINTER TO DownloadItemsTagDesc;
  DownloadItemsTagDesc* = EXTENSIBLE RECORD (TableTagDesc)
  END;
VAR
  DownloadItemsTag__sinit: BOOLEAN;
PROCEDURE DownloadItemsTag__clinit*();
BEGIN
    IF DownloadItemsTag__sinit THEN RETURN END;
    DownloadItemsTag__sinit := TRUE;
    TableTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsTag__clinit;
PROCEDURE DownloadItemsTag__initFields*(this: DownloadItemsTag);
BEGIN
END DownloadItemsTag__initFields;
PROCEDURE DownloadItemsTag__init_0__p*(this: DownloadItemsTag);
BEGIN
    TableTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        DownloadItemsTag__u_setTagHelperFactory_1__hO(this, DownloadItemsHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        DownloadItemsTag__u_setTagRequestHelperFactory_1__hO(this, DownloadItemsRequestHelperFactory__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END DownloadItemsTag__init_0__p;
PROCEDURE DownloadItemsTag__new_0__p*(): Object;
  VAR this: DownloadItemsTag;
BEGIN
    DownloadItemsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsTag__new_0__p;
PROCEDURE (VAR this: DownloadItemsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_parentTag: Object;
    l_e: Object;
    jres_N70246: Object;
    jexc_N70246: Object;
    jtbrk_N70246: BOOLEAN;
    jtcont_N70246: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N70246();
  BEGIN
            IF DownloadItemsTag__u_isEnabled_0__h(this.jself) THEN
                IF (DownloadItemsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                    IF ((((jm_compareTo_1__hT__cString(DownloadItemsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) # 0) & (jm_compareTo_1__hT__cString(DownloadItemsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) # 0)) & (jm_compareTo_1__hT__cString(DownloadItemsTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(this.f_commonStrings)) # 0)) & (jm_compareTo_1__hT__cString(DownloadItemsTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(this.f_commonStrings)) # 0)) THEN
                        l_parentTag := DownloadItemsTag__u_getParent_0__h(this.jself);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_isValid_2__hOO__cParentInventoryTagHelper(ParentInventoryTagHelper__s_getInstance_0__h(), this.jself, l_parentTag);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_put_2__hTO__cHashMap(DownloadItemsTag__u_getPropertiesHashMap_0__h(this.jself), AbTagData__sget_PARENT(), l_parentTag);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    jretv := DownloadItemsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := DownloadItemsTag__uget_SKIP_BODY(this.jself); jret := TRUE; RETURN;
  END jtry_N70246;
BEGIN
        jtbrk_N70246 := FALSE; jtcont_N70246 := FALSE; jres_N70246 := NIL;
        jtry_N70246(); jres_N70246 := jr_takeExc();
        IF jres_N70246 # NIL THEN
            jexc_N70246 := jr_excObj(jres_N70246);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N70246) THEN
                l_e := jexc_N70246;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN DownloadItemsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N70246);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

