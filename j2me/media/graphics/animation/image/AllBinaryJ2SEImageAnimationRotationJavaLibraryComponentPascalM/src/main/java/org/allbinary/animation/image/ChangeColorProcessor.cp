(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ChangeColorProcessor extends ModifierBaseProcessor*)
TYPE
  ChangeColorProcessor* = POINTER TO ChangeColorProcessorDesc;
  ChangeColorProcessorDesc* = EXTENSIBLE RECORD (ModifierBaseProcessorDesc)
  END;
VAR
  ChangeColorProcessor__sinit: BOOLEAN;
  ChangeColorProcessor__sv_instanceC*: Object;
PROCEDURE ChangeColorProcessor__sget_instanceC*(): Object; BEGIN ChangeColorProcessor__clinit(); RETURN ChangeColorProcessor__sv_instanceC END ChangeColorProcessor__sget_instanceC;
PROCEDURE ChangeColorProcessor__sset_instanceC*(v: Object): Object; BEGIN ChangeColorProcessor__clinit(); ChangeColorProcessor__sv_instanceC := v; RETURN v END ChangeColorProcessor__sset_instanceC;
PROCEDURE ChangeColorProcessor__clinit*();
BEGIN
    IF ChangeColorProcessor__sinit THEN RETURN END;
    ChangeColorProcessor__sinit := TRUE;
    ModifierBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ChangeColorProcessor__sv_instanceC := ChangeColorProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ChangeColorProcessor__clinit;
PROCEDURE ChangeColorProcessor__initFields*(this: ChangeColorProcessor);
BEGIN
END ChangeColorProcessor__initFields;
PROCEDURE ChangeColorProcessor__init_0__p*(this: ChangeColorProcessor);
BEGIN
    ModifierBaseProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ChangeColorProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ChangeColorProcessor__init_0__p;
PROCEDURE ChangeColorProcessor__new_0__p*(): Object;
  VAR this: ChangeColorProcessor;
BEGIN
    ChangeColorProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ChangeColorProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ChangeColorProcessor__new_0__p;
PROCEDURE ChangeColorProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ChangeColorProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ChangeColorProcessor__sget_instanceC();
    RETURN NIL;
END ChangeColorProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: ChangeColorProcessorDesc) m_updateColor_5__pOOOIO_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_index: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
        jm_changeColor_4__hOOIO__cImageModifierUtil(l_imageModifierUtil, l_originalImage, l_imageToShow, l_index, l_basicColor);
        IF jr_exc # NIL THEN RETURN END;
END m_updateColor_5__pOOOIO_rV;

