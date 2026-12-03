(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform*)

(*jclass BasicTransformer extends AbTransformer*)
TYPE
  BasicTransformer* = POINTER TO BasicTransformerDesc;
  BasicTransformerDesc* = EXTENSIBLE RECORD (AbTransformerDesc)
    f_logUtil*: Object;
    f_streamUtil*: Object;
    f_abeClientInformation*: Object;
  END;
VAR
  BasicTransformer__sinit: BOOLEAN;
PROCEDURE BasicTransformer__clinit*();
BEGIN
    IF BasicTransformer__sinit THEN RETURN END;
    BasicTransformer__sinit := TRUE;
    AbTransformer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTransformer__clinit;
PROCEDURE BasicTransformer__initFields*(this: BasicTransformer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_streamUtil := StreamUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTransformer__initFields;
PROCEDURE BasicTransformer__init_2__pOO*(this: BasicTransformer; l_abeClientInformation: Object; l_transformInfoInterface: Object);
BEGIN
        AbTransformer__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        BasicTransformer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_abeClientInformation := l_abeClientInformation;
        BasicTransformer__u_setTemplateAsInputStream_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicTransformer__init_2__pOO;
PROCEDURE BasicTransformer__new_2__pOO*(l_abeClientInformation: Object; l_transformInfoInterface: Object): Object;
  VAR this: BasicTransformer;
BEGIN
    BasicTransformer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTransformer__init_2__pOO(this, l_abeClientInformation, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTransformer__new_2__pOO;
PROCEDURE (VAR this: BasicTransformerDesc) m_setEncryptedTemplateFileAsInputStream_1__pO_rV*(l_file: Object), EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_inputStream: Object;
    l_abCrypt: Object;
    l_decrypted: JIntArray;
    l_stringBuffer: Object;
    l_e: Object;
    jres_N75658: Object;
    jexc_N75658: Object;
    jtbrk_N75658: BOOLEAN;
    jtcont_N75658: BOOLEAN;
  PROCEDURE jtry_N75658();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_inputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := jcast_ByteArrayOutputStream(jm_get_3__hOOAI__cStreamUtil(this.f_streamUtil, l_inputStream, l_outputStream, jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            l_abCrypt := AbCrypt__new_2__hTT(KeySpecFactory__sget_DESEDE(), jm_getKey_2__hOT__cAbKeys(AbKeys__s_getInstance_0__h(), this.f_abeClientInformation, jm_getAbsolutePath_0__h__cAbFile(l_file)));
            IF jr_exc # NIL THEN RETURN END;
            l_decrypted := jm_decrypt_1__hAB__cAbCrypt(l_abCrypt, jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("Decrypted Template: \n"), jr_strO(String__new_1__hAB(l_decrypted))), this.jself, jr_str("setEncryptedTemplateFileAsInputStream(file)"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BasicTransformer__u_setInputStream_1__hO(this.jself, jcast_InputStream(ByteArrayInputStream__new_1__hAB(l_decrypted)));
            IF jr_exc # NIL THEN RETURN END;
            BasicTransformer__u_setURIResolver_1__hO(this.jself, jcast_URIResolver(BasicUriResolver__new_1__hT(jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75658;
BEGIN
        l_outputStream := NIL;
        l_inputStream := NIL;
        jtbrk_N75658 := FALSE; jtcont_N75658 := FALSE; jres_N75658 := NIL;
        jtry_N75658(); jres_N75658 := jr_takeExc();
        IF jres_N75658 # NIL THEN
            jexc_N75658 := jr_excObj(jres_N75658);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75658) THEN
                l_e := jexc_N75658;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Failed to get Encrypted File: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx(" \nName:"));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cAbFile(l_file));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setEncryptedTemplateFileAsInputStream()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75658);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_setEncryptedTemplateFileAsInputStream_1__pO_rV;
PROCEDURE (VAR this: BasicTransformerDesc) m_setEncryptedTemplateAsInputStream_0__p_rV*(), EXTENSIBLE;
  VAR
    l_outputStream: Object;
    l_inputStream: Object;
    l_abCrypt: Object;
    l_decrypted: JIntArray;
    l_e: Object;
    jres_N76801: Object;
    jexc_N76801: Object;
    jtbrk_N76801: BOOLEAN;
    jtcont_N76801: BOOLEAN;
  PROCEDURE jtry_N76801();
  BEGIN
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_inputStream := ByteArrayInputStream__new_1__hU(jm_getBytes_0__h__cString(jm_getTemplate_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := jcast_ByteArrayOutputStream(jm_get_3__hOOAI__cStreamUtil(this.f_streamUtil, l_inputStream, l_outputStream, jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            l_abCrypt := AbCrypt__new_2__hTT(KeySpecFactory__sget_DESEDE(), jm_getKey_2__hOT__cAbKeys(AbKeys__s_getInstance_0__h(), this.f_abeClientInformation, jm_getName_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            l_decrypted := jm_decrypt_1__hAB__cAbCrypt(l_abCrypt, jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_strx("Decrypted Template: \n"), jm_toString_0__h(l_decrypted)), this.jself, jr_str("setEncryptedTemplateAsInputStream()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            BasicTransformer__u_setInputStream_1__hO(this.jself, jcast_InputStream(ByteArrayInputStream__new_1__hAB(l_decrypted)));
            IF jr_exc # NIL THEN RETURN END;
            BasicTransformer__u_setURIResolver_1__hO(this.jself, jcast_URIResolver(BasicUriResolver__new_1__hT(jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(TransformInfoTemplateData__s_getInstance_0__h()))));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76801;
BEGIN
        l_outputStream := NIL;
        l_inputStream := NIL;
        jtbrk_N76801 := FALSE; jtcont_N76801 := FALSE; jres_N76801 := NIL;
        jtry_N76801(); jres_N76801 := jr_takeExc();
        IF jres_N76801 # NIL THEN
            jexc_N76801 := jr_excObj(jres_N76801);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76801) THEN
                l_e := jexc_N76801;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Failed to set with template: "), jr_strO(jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)))), this.jself, jr_str("setEncryptedTemplateFileAsInputStream()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N76801);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_setEncryptedTemplateAsInputStream_0__p_rV;
PROCEDURE (VAR this: BasicTransformerDesc) m_setTemplateAsInputStream_0__p_rV*(), EXTENSIBLE;
  VAR
    l_inputStream: Object;
    l_outputStream: Object;
    l_transformInfoTemplateData: Object;
    l_pathUtil: Object;
    l_extension: Object;
    l_filePath: Object;
    l_stringBuffer: Object;
    l_file: Object;
    l_encFile: Object;
    l_e: Object;
    jres_N77765: Object;
    jexc_N77765: Object;
    jtbrk_N77765: BOOLEAN;
    jtcont_N77765: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N77765();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_log_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)), this.jself, jr_str("setTemplateAsInputStream()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_transformInfoTemplateData := TransformInfoTemplateData__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_pathUtil := PathUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)) # NIL) THEN
                l_extension := jm_getExtensionWithAbPath_1__hU__cPathUtil(l_pathUtil, jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                l_filePath := jm_getWithoutExtensionWithAbPath_1__hU__cPathUtil(l_pathUtil, jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_log_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)), this.jself, jr_str("setTemplateAsInputStream()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_compareTo_1__hT__cString(l_extension, jgetf_UNCRYPTED_EXTENSION__cTransformInfoTemplateData(l_transformInfoTemplateData)) = 0) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_filePath);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(l_transformInfoTemplateData));
                    IF jr_exc # NIL THEN RETURN END;
                    l_encFile := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_log_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)), this.jself, jr_str("setTemplateAsInputStream()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Encrypted Template File isFile="));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_appendboolean_1__hZ__cStringMaker(l_stringBuffer, jm_isFile_0__h__cAbFile(l_encFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nEncTemplateFilePath: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_encFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("setTemplateAsInputStream()"));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_isFile_0__h__cAbFile(l_encFile) THEN
                        BasicTransformer__u_setEncryptedTemplateFileAsInputStream_1__hO(this.jself, l_encFile);
                        IF jr_exc # NIL THEN RETURN END;
                        jret := TRUE; RETURN;
                    ELSE
                        l_file := AbFile__s_createAbFileFromAbPath_1__hU(jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)));
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_log_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself)), this.jself, jr_str("setTemplateAsInputStream()"));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Template File isFile="), jr_strZ(jm_isFile_0__h__cAbFile(l_file))), this.jself, jr_str("setTemplateAsInputStream()"));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        IF jm_isFile_0__h__cAbFile(l_file) THEN
                            l_inputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_file);
                            IF jr_exc # NIL THEN RETURN END;
                            l_outputStream := ByteArrayOutputStream__new_0__h();
                            IF jr_exc # NIL THEN RETURN END;
                            l_outputStream := jcast_ByteArrayOutputStream(jm_get_3__hOOAI__cStreamUtil(this.f_streamUtil, l_inputStream, l_outputStream, jr_newIntArray(16384)));
                            IF jr_exc # NIL THEN RETURN END;
                            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORY__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Template: "), jm_toString_0__h__cByteArrayOutputStream(l_outputStream)), this.jself, jr_str("getTemplateAsInputStream()"));
                                IF jr_exc # NIL THEN RETURN END;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                            BasicTransformer__u_setInputStream_1__hO(this.jself, jcast_InputStream(ByteArrayInputStream__new_1__hAB(jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream))));
                            IF jr_exc # NIL THEN RETURN END;
                            BasicTransformer__u_setURIResolver_1__hO(this.jself, jcast_URIResolver(BasicUriResolver__new_1__hT(jgetf_UNCRYPTED_EXTENSION__cTransformInfoTemplateData(l_transformInfoTemplateData))));
                            IF jr_exc # NIL THEN RETURN END;
                            jret := TRUE; RETURN;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(l_extension, jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(l_transformInfoTemplateData)) = 0) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, l_filePath);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ENCRYPTED_EXTENSION__cTransformInfoTemplateData(l_transformInfoTemplateData));
                    IF jr_exc # NIL THEN RETURN END;
                    l_file := AbFile__s_createAbFile_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_isFile_0__h__cAbFile(l_file) THEN
                        BasicTransformer__u_setEncryptedTemplateFileAsInputStream_1__hO(this.jself, l_file);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("View Template File Type Is Not Recognized: "), jr_strO(jm_getTemplateFilePath_0__h__cTransformInfoInterface(BasicTransformer__u_getTransformInfoInterface_0__h(this.jself))))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                BasicTransformer__u_setEncryptedTemplateAsInputStream_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N77765;
BEGIN
        l_inputStream := NIL;
        l_outputStream := NIL;
        jtbrk_N77765 := FALSE; jtcont_N77765 := FALSE; jres_N77765 := NIL;
        jtry_N77765(); jres_N77765 := jr_takeExc();
        IF jres_N77765 # NIL THEN
            jexc_N77765 := jr_excObj(jres_N77765);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N77765) THEN
                l_e := jexc_N77765;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to get Template Data"), this.jself, jr_str("setTemplateAsInputStream()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N77765);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(this.f_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN END;
        IF jret THEN RETURN END;
        jr_throw(Exception__new_1__hT(jr_str("Error setTemplateAsInputStream()")));
        IF jr_exc # NIL THEN RETURN END;
END m_setTemplateAsInputStream_0__p_rV;

