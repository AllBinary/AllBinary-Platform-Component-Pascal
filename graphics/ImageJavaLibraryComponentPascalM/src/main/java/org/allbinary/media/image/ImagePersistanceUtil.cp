(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image*)

(*jclass ImagePersistanceUtil extends Object*)
TYPE
  ImagePersistanceUtil* = POINTER TO ImagePersistanceUtilDesc;
  ImagePersistanceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  ImagePersistanceUtil__sinit: BOOLEAN;
  ImagePersistanceUtil__sv_instance*: Object;
PROCEDURE ImagePersistanceUtil__sget_instance*(): Object; BEGIN ImagePersistanceUtil__clinit(); RETURN ImagePersistanceUtil__sv_instance END ImagePersistanceUtil__sget_instance;
PROCEDURE ImagePersistanceUtil__sset_instance*(v: Object): Object; BEGIN ImagePersistanceUtil__clinit(); ImagePersistanceUtil__sv_instance := v; RETURN v END ImagePersistanceUtil__sset_instance;
PROCEDURE ImagePersistanceUtil__clinit*();
BEGIN
    IF ImagePersistanceUtil__sinit THEN RETURN END;
    ImagePersistanceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ImagePersistanceUtil__sv_instance := ImagePersistanceUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImagePersistanceUtil__clinit;
PROCEDURE ImagePersistanceUtil__initFields*(this: ImagePersistanceUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImagePersistanceUtil__initFields;
PROCEDURE ImagePersistanceUtil__init_0__p*(this: ImagePersistanceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImagePersistanceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImagePersistanceUtil__init_0__p;
PROCEDURE ImagePersistanceUtil__new_0__p*(): Object;
  VAR this: ImagePersistanceUtil;
BEGIN
    ImagePersistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImagePersistanceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImagePersistanceUtil__new_0__p;
PROCEDURE ImagePersistanceUtil__s_getInstance_0__p*(): Object;
BEGIN
    ImagePersistanceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImagePersistanceUtil__sget_instance();
    RETURN NIL;
END ImagePersistanceUtil__s_getInstance_0__p;
PROCEDURE (VAR this: ImagePersistanceUtilDesc) m_saveWithBatik_2__pOO_rV*(l_file: Object; l_bufferedImage: Object), EXTENSIBLE;
  VAR
    l_batikPNGImageWriter: Object;
    l_fileOutputStream: Object;
    jres_N71229: Object;
    jexc_N71229: Object;
    jtbrk_N71229: BOOLEAN;
    jtcont_N71229: BOOLEAN;
  PROCEDURE jtry_N71229();
  BEGIN
            jm_writeImage_2__hOO__cPNGImageWriter(l_batikPNGImageWriter, l_bufferedImage, l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71229;
BEGIN
        l_batikPNGImageWriter := PNGImageWriter__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_fileOutputStream := AbFileOutputStream__s_createFromAbFile_1__hO(l_file);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N71229 := FALSE; jtcont_N71229 := FALSE; jres_N71229 := NIL;
        jtry_N71229(); jres_N71229 := jr_takeExc();
        IF jres_N71229 # NIL THEN
            jexc_N71229 := jr_excObj(jres_N71229);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_flush_0__h__cAbFileOutputStream(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N71229);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_flush_0__h__cAbFileOutputStream(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Wrote Image: "), jm_getAbsolutePath_0__h__cAbFile(l_file)), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
END m_saveWithBatik_2__pOO_rV;
PROCEDURE (VAR this: ImagePersistanceUtilDesc) m_saveWithImageIO_2__pTO_rV*(l_filePath: Object; l_bufferedImage: Object), EXTENSIBLE;
BEGIN
        ImagePersistanceUtil__u_saveWithImageIO_2__hOO(this.jself, File__new_1__hT(l_filePath), l_bufferedImage);
        IF jr_exc # NIL THEN RETURN END;
END m_saveWithImageIO_2__pTO_rV;
PROCEDURE (VAR this: ImagePersistanceUtilDesc) m_saveWithImageIO_2__pOO_rV*(l_file: Object; l_bufferedImage: Object), EXTENSIBLE;
  VAR
    l_writer: Object;
    l_ios: Object;
    l_e: Object;
    l_e2: Object;
    l_iter: Object;
    l_iwp: Object;
    jres_N71694: Object;
    jexc_N71694: Object;
    jtbrk_N71694: BOOLEAN;
    jtcont_N71694: BOOLEAN;
    jres_N71702: Object;
    jexc_N71702: Object;
    jtbrk_N71702: BOOLEAN;
    jtcont_N71702: BOOLEAN;
    jres_N71754: Object;
    jexc_N71754: Object;
    jtbrk_N71754: BOOLEAN;
    jtcont_N71754: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE ^ jtry_N71694();
  PROCEDURE ^ jtry_N71702();
  PROCEDURE ^ jtry_N71754();
  PROCEDURE jtry_N71694();
  BEGIN
            l_iter := ImageIO__s_getImageWritersByFormatName_1__hT(jr_str("jpeg"));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_hasNext_0__h__cIterator(l_iter)) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Unable to save image to jpeg file type."), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_writer := jcast_ImageWriter(jm_next_0__h__cIterator(l_iter));
            IF jr_exc # NIL THEN RETURN END;
            l_ios := ImageIO__s_createImageOutputStream_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            jm_setOutput_1__hO__cImageWriter(l_writer, l_ios);
            IF jr_exc # NIL THEN RETURN END;
            l_iwp := jm_getDefaultWriteParam_0__h__cImageWriter(l_writer);
            IF jr_exc # NIL THEN RETURN END;
            jm_setCompressionMode_1__hU__cImageWriteParam(l_iwp, ImageWriteParam__sget_MODE_EXPLICIT());
            IF jr_exc # NIL THEN RETURN END;
            jm_setCompressionQuality_1__hF__cImageWriteParam(l_iwp, 0.95E0);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_3__hNOO__cImageWriter(l_writer, NIL, IIOImage__new_3__hONN(l_bufferedImage, NIL, NIL), l_iwp);
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Wrote Image: "), jm_getAbsolutePath_0__h__cFile(l_file)), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71694;
  PROCEDURE jtry_N71702();
  BEGIN
                IF (l_ios # NIL) THEN
                    jm_flush_0__h__cImageOutputStream(l_ios);
                    IF jr_exc # NIL THEN RETURN END;
                    jtbrk_N71754 := FALSE; jtcont_N71754 := FALSE; jres_N71754 := NIL;
                    jtry_N71754(); jres_N71754 := jr_takeExc();
                    IF jres_N71754 # NIL THEN
                        jexc_N71754 := jr_excObj(jres_N71754);
                        IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71754) THEN
                            l_e := jexc_N71754;
                        jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(ImagePersistanceUtil__uget_commonStrings(this.jself)), l_ios, jgetf_CLOSE__cCommonStrings(ImagePersistanceUtil__uget_commonStrings(this.jself)), l_e);
                        IF jr_exc # NIL THEN RETURN END;
            ELSE
                            jr_throw(jres_N71754);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (l_writer # NIL) THEN
                    jm_dispose_0__h__cImageWriter(l_writer);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N71702;
  PROCEDURE jtry_N71754();
  BEGIN
                        IF (l_ios # NIL) THEN
                            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cImageOutputStream(l_ios), l_ios, jgetf_CLOSE__cCommonStrings(this.f_commonStrings));
                            IF jr_exc # NIL THEN RETURN END;
                            jm_close_0__h__cImageOutputStream(l_ios);
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
  END jtry_N71754;
BEGIN
        l_writer := NIL;
        l_ios := NIL;
        jtbrk_N71694 := FALSE; jtcont_N71694 := FALSE; jres_N71694 := NIL;
        jtry_N71694(); jres_N71694 := jr_takeExc();
        IF jres_N71694 # NIL THEN
            jexc_N71694 := jr_excObj(jres_N71694);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71694) THEN
                l_e := jexc_N71694;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
            jtbrk_N71702 := FALSE; jtcont_N71702 := FALSE; jres_N71702 := NIL;
            jtry_N71702(); jres_N71702 := jr_takeExc();
            IF jres_N71702 # NIL THEN
                jexc_N71702 := jr_excObj(jres_N71702);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_IOException(jexc_N71702) THEN
                    l_e2 := jexc_N71702;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e2);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N71702);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
                jr_throw(jres_N71694);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
            jtbrk_N71702 := FALSE; jtcont_N71702 := FALSE; jres_N71702 := NIL;
            jtry_N71702(); jres_N71702 := jr_takeExc();
            IF jres_N71702 # NIL THEN
                jexc_N71702 := jr_excObj(jres_N71702);
                IF jr_exc # NIL THEN RETURN END;
            IF jisa_IOException(jexc_N71702) THEN
                    l_e2 := jexc_N71702;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_SAVE__cCommonStrings(this.f_commonStrings), l_e2);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                    jr_throw(jres_N71702);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
        IF jret THEN RETURN END;
END m_saveWithImageIO_2__pOO_rV;

