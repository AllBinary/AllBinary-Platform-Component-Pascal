(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ScaleProcessor extends ScaleBaseProcessor*)
TYPE
  ScaleProcessor* = POINTER TO ScaleProcessorDesc;
  ScaleProcessorDesc* = EXTENSIBLE RECORD (ScaleBaseProcessorDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_imageScaleUtil*: Object;
  END;
VAR
  ScaleProcessor__sinit: BOOLEAN;
  ScaleProcessor__sv_instanceC*: Object;
PROCEDURE ScaleProcessor__sget_instanceC*(): Object; BEGIN ScaleProcessor__clinit(); RETURN ScaleProcessor__sv_instanceC END ScaleProcessor__sget_instanceC;
PROCEDURE ScaleProcessor__sset_instanceC*(v: Object): Object; BEGIN ScaleProcessor__clinit(); ScaleProcessor__sv_instanceC := v; RETURN v END ScaleProcessor__sset_instanceC;
PROCEDURE ScaleProcessor__clinit*();
BEGIN
    IF ScaleProcessor__sinit THEN RETURN END;
    ScaleProcessor__sinit := TRUE;
    ScaleBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScaleProcessor__sv_instanceC := ScaleProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScaleProcessor__clinit;
PROCEDURE ScaleProcessor__initFields*(this: ScaleProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_imageScaleUtil := ImageScaleUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScaleProcessor__initFields;
PROCEDURE ScaleProcessor__init_0__p*(this: ScaleProcessor);
BEGIN
    ScaleBaseProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScaleProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScaleProcessor__init_0__p;
PROCEDURE ScaleProcessor__new_0__p*(): Object;
  VAR this: ScaleProcessor;
BEGIN
    ScaleProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScaleProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScaleProcessor__new_0__p;
PROCEDURE ScaleProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ScaleProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScaleProcessor__sget_instanceC();
    RETURN NIL;
END ScaleProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: ScaleProcessorDesc) m_update_8__pOAOAOIFFFF_rV*(l_originalImage: Object; l_originalImageArray: JObjArray; l_ximageToShowArray: JObjArray; l_unused: INTEGER; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72587: Object;
    jexc_N72587: Object;
    jtbrk_N72587: BOOLEAN;
    jtcont_N72587: BOOLEAN;
  PROCEDURE jtry_N72587();
  BEGIN
            jm_scale2_8__hOAOAOIFFFF__cImageScaleUtil(this.f_imageScaleUtil, l_originalImage, l_originalImageArray, l_ximageToShowArray, l_unused, l_scaleX, l_scaleY, l_maxScaleX, l_maxScaleY);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72587;
BEGIN
        jtbrk_N72587 := FALSE; jtcont_N72587 := FALSE; jres_N72587 := NIL;
        jtry_N72587(); jres_N72587 := jr_takeExc();
        IF jres_N72587 # NIL THEN
            jexc_N72587 := jr_excObj(jres_N72587);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72587) THEN
                l_e := jexc_N72587;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72587);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_8__pOAOAOIFFFF_rV;

