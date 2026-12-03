(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item.download*)

(*jclass DownloadableItemValidation extends Validation*)
TYPE
  DownloadableItemValidation* = POINTER TO DownloadableItemValidationDesc;
  DownloadableItemValidationDesc* = EXTENSIBLE RECORD (ValidationDesc)
    f_logUtil*: Object;
    f_downloadableItem*: Object;
  END;
VAR
  DownloadableItemValidation__sinit: BOOLEAN;
PROCEDURE DownloadableItemValidation__clinit*();
BEGIN
    IF DownloadableItemValidation__sinit THEN RETURN END;
    DownloadableItemValidation__sinit := TRUE;
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableItemValidation__clinit;
PROCEDURE DownloadableItemValidation__initFields*(this: DownloadableItemValidation);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadableItemValidation__initFields;
PROCEDURE DownloadableItemValidation__init_1__pO*(this: DownloadableItemValidation; l_downloadableItem: Object);
BEGIN
    Validation__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadableItemValidation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_downloadableItem := l_downloadableItem;
END DownloadableItemValidation__init_1__pO;
PROCEDURE DownloadableItemValidation__new_1__pO*(l_downloadableItem: Object): Object;
  VAR this: DownloadableItemValidation;
BEGIN
    DownloadableItemValidation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadableItemValidation__init_1__pO(this, l_downloadableItem);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadableItemValidation__new_1__pO;
PROCEDURE (VAR this: DownloadableItemValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_size: Object;
    l_e: Object;
    jres_N71688: Object;
    jexc_N71688: Object;
    jtbrk_N71688: BOOLEAN;
    jtcont_N71688: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71688();
  BEGIN
            IF (((jm_getId_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXNUM())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((jm_getId_0__h__cDownloadableItem(this.f_downloadableItem) # NIL) & (~jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)))) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem)) < 0)) OR (jm_length_0__h__cString(jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXBLOB())) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getSize_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            ELSE
                l_size := jm_toString_0__h__cLong(jm_getSize_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getValidTime_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            ELSE
                l_size := jm_toString_0__h__cLong(jm_getValidTime_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getRetries_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            ELSE
                l_size := jm_toString_0__h__cString(jm_getRetries_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N71688;
BEGIN
        jtbrk_N71688 := FALSE; jtcont_N71688 := FALSE; jres_N71688 := NIL;
        jtry_N71688(); jres_N71688 := jr_takeExc();
        IF jres_N71688 # NIL THEN
            jexc_N71688 := jr_excObj(jres_N71688);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N71688) THEN
                l_e := jexc_N71688;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71688);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DownloadableItemValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_size: Object;
    l_e: Object;
    jres_N73603: Object;
    jexc_N73603: Object;
    jtbrk_N73603: BOOLEAN;
    jtcont_N73603: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73603();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getId_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXNUM())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is invalid. Must be number < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXNUM());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 digits.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((jm_getId_0__h__cDownloadableItem(this.f_downloadableItem) # NIL) & (~jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)))) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is invalid. Must be > 0.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getSystem_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("System value is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXSTRING());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters long.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getPlatform_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Platform value is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXSTRING());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters long.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem)) < 0)) OR (jm_length_0__h__cString(jm_getSpecialName_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Special Name value is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXSTRING());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters long.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem)) < 1)) OR (jm_length_0__h__cString(jm_getVersion_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXSTRING())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Version value is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXSTRING());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 characters long.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (((jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) OR (jm_length_0__h__cString(jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem)) < 0)) OR (jm_length_0__h__cString(jm_getChanges_0__h__cDownloadableItem(this.f_downloadableItem)) > AbSqlData__sget_MAXBLOB())) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Changes value is invalid. Must be < "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXBLOB());
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and >= 0 characters long.<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getSize_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Size is null"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_size := jm_toString_0__h__cLong(jm_getSize_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Size is invalid. Must be number < "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXNUM());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 digits.<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getValidTime_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Valid Time is null"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_size := jm_toString_0__h__cLong(jm_getValidTime_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Valid Time is invalid. Must be number < "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXNUM());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 digits.<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getRetries_0__h__cDownloadableItem(this.f_downloadableItem) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Retries is null"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_size := jm_toString_0__h__cString(jm_getRetries_0__h__cDownloadableItem(this.f_downloadableItem));
                IF jr_exc # NIL THEN RETURN END;
                IF ((jm_length_0__h__cString(l_size) < 1) OR (jm_length_0__h__cString(l_size) > AbSqlData__sget_MAXNUM())) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Retries is invalid. Must be number < "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendint_1__hI__cStringMaker(l_stringBuffer, AbSqlData__sget_MAXNUM());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" and > 0 digits.<br/>"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73603;
BEGIN
        jtbrk_N73603 := FALSE; jtcont_N73603 := FALSE; jres_N73603 := NIL;
        jtry_N73603(); jres_N73603 := jr_takeExc();
        IF jres_N73603 # NIL THEN
            jexc_N73603 := jr_excObj(jres_N73603);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73603) THEN
                l_e := jexc_N73603;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N73603);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DownloadableItemValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DownloadableItemValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

