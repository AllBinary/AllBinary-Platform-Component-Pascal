(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media*)

(*jclass ScaleProperties extends Object*)
TYPE
  ScaleProperties* = POINTER TO ScalePropertiesDesc;
  ScalePropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_scaleX*: SHORTREAL;
    f_scaleY*: SHORTREAL;
    f_scaleWidth*: INTEGER;
    f_scaleHeight*: INTEGER;
    f_shouldScale*: BOOLEAN;
  END;
VAR
  ScaleProperties__sinit: BOOLEAN;
  ScaleProperties__sv_instance*: Object;
PROCEDURE ScaleProperties__sget_instance*(): Object; BEGIN ScaleProperties__clinit(); RETURN ScaleProperties__sv_instance END ScaleProperties__sget_instance;
PROCEDURE ScaleProperties__sset_instance*(v: Object): Object; BEGIN ScaleProperties__clinit(); ScaleProperties__sv_instance := v; RETURN v END ScaleProperties__sset_instance;
PROCEDURE ScaleProperties__clinit*();
BEGIN
    IF ScaleProperties__sinit THEN RETURN END;
    ScaleProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScaleProperties__sv_instance := ScaleProperties__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScaleProperties__clinit;
PROCEDURE ScaleProperties__initFields*(this: ScaleProperties);
BEGIN
    this.f_scaleX := 1.0E0;
    this.f_scaleY := 1.0E0;
END ScaleProperties__initFields;
PROCEDURE ScaleProperties__init_0__p*(this: ScaleProperties);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScaleProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScaleProperties__init_0__p;
PROCEDURE ScaleProperties__new_0__p*(): Object;
  VAR this: ScaleProperties;
BEGIN
    ScaleProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScaleProperties__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScaleProperties__new_0__p;
PROCEDURE (VAR this: ScalePropertiesDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendfloat_1__hF__cStringMaker(jm_append_1__hT__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h())), this.f_shouldScale), jr_str("scaleX: ")), this.f_scaleX), jr_str("scaleY: ")), this.f_scaleY), jr_str("scaleWidth: ")), this.f_scaleWidth), jr_str("scaleHeight: ")), this.f_scaleHeight));
    RETURN NIL;
END m_toString_0__p_rT;

