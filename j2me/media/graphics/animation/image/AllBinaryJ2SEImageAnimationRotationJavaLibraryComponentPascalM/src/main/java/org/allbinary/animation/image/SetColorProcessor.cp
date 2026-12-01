(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass SetColorProcessor extends ModifierBaseProcessor*)
TYPE
  SetColorProcessor* = POINTER TO SetColorProcessorDesc;
  SetColorProcessorDesc* = EXTENSIBLE RECORD (ModifierBaseProcessorDesc)
  END;
VAR
  SetColorProcessor__sinit: BOOLEAN;
  SetColorProcessor__sv_instanceC*: Object;
PROCEDURE SetColorProcessor__sget_instanceC*(): Object; BEGIN SetColorProcessor__clinit(); RETURN SetColorProcessor__sv_instanceC END SetColorProcessor__sget_instanceC;
PROCEDURE SetColorProcessor__sset_instanceC*(v: Object): Object; BEGIN SetColorProcessor__clinit(); SetColorProcessor__sv_instanceC := v; RETURN v END SetColorProcessor__sset_instanceC;
PROCEDURE SetColorProcessor__clinit*();
BEGIN
    IF SetColorProcessor__sinit THEN RETURN END;
    SetColorProcessor__sinit := TRUE;
    ModifierBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SetColorProcessor__sv_instanceC := SetColorProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SetColorProcessor__clinit;
PROCEDURE SetColorProcessor__initFields*(this: SetColorProcessor);
BEGIN
END SetColorProcessor__initFields;
PROCEDURE SetColorProcessor__init_0__p*(this: SetColorProcessor);
BEGIN
    ModifierBaseProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SetColorProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SetColorProcessor__init_0__p;
PROCEDURE SetColorProcessor__new_0__p*(): Object;
  VAR this: SetColorProcessor;
BEGIN
    SetColorProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SetColorProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SetColorProcessor__new_0__p;
PROCEDURE SetColorProcessor__s_getInstance_0__p*(): Object;
BEGIN
    SetColorProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SetColorProcessor__sget_instanceC();
    RETURN NIL;
END SetColorProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: SetColorProcessorDesc) m_updateColor_5__pOOOIO_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_index: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_setColor_4__hOOIO__cImageModifierUtil(l_imageModifierUtil, l_originalImage, l_imageToShow, l_index, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_updateColor_5__pOOOIO_rV;

