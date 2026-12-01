(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AlphaProcessor extends AlphaBaseProcessor*)
TYPE
  AlphaProcessor* = POINTER TO AlphaProcessorDesc;
  AlphaProcessorDesc* = EXTENSIBLE RECORD (AlphaBaseProcessorDesc)
  END;
VAR
  AlphaProcessor__sinit: BOOLEAN;
  AlphaProcessor__sv_instanceC*: Object;
PROCEDURE AlphaProcessor__sget_instanceC*(): Object; BEGIN AlphaProcessor__clinit(); RETURN AlphaProcessor__sv_instanceC END AlphaProcessor__sget_instanceC;
PROCEDURE AlphaProcessor__sset_instanceC*(v: Object): Object; BEGIN AlphaProcessor__clinit(); AlphaProcessor__sv_instanceC := v; RETURN v END AlphaProcessor__sset_instanceC;
PROCEDURE AlphaProcessor__clinit*();
BEGIN
    IF AlphaProcessor__sinit THEN RETURN END;
    AlphaProcessor__sinit := TRUE;
    AlphaBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AlphaProcessor__sv_instanceC := AlphaProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AlphaProcessor__clinit;
PROCEDURE AlphaProcessor__initFields*(this: AlphaProcessor);
BEGIN
END AlphaProcessor__initFields;
PROCEDURE AlphaProcessor__init_0__p*(this: AlphaProcessor);
BEGIN
    AlphaBaseProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AlphaProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AlphaProcessor__init_0__p;
PROCEDURE AlphaProcessor__new_0__p*(): Object;
  VAR this: AlphaProcessor;
BEGIN
    AlphaProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AlphaProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlphaProcessor__new_0__p;
PROCEDURE AlphaProcessor__s_getInstance_0__p*(): Object;
BEGIN
    AlphaProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AlphaProcessor__sget_instanceC();
    RETURN NIL;
END AlphaProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: AlphaProcessorDesc) m_setAlpha_4__pOOOI_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
        jm_setAlpha3_2__hOI__cImageModifierUtil(l_imageModifierUtil, l_imageToShow, l_alpha);
        IF jr_exc # NIL THEN RETURN END;
END m_setAlpha_4__pOOOI_rV;

