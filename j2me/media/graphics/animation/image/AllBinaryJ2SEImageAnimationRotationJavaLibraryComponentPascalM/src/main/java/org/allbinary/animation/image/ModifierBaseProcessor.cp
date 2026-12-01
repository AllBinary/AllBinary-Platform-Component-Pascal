(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ModifierBaseProcessor extends Object*)
TYPE
  ModifierBaseProcessor* = POINTER TO ModifierBaseProcessorDesc;
  ModifierBaseProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ModifierBaseProcessor__sinit: BOOLEAN;
  ModifierBaseProcessor__sv_instance*: Object;
PROCEDURE ModifierBaseProcessor__sget_instance*(): Object; BEGIN ModifierBaseProcessor__clinit(); RETURN ModifierBaseProcessor__sv_instance END ModifierBaseProcessor__sget_instance;
PROCEDURE ModifierBaseProcessor__sset_instance*(v: Object): Object; BEGIN ModifierBaseProcessor__clinit(); ModifierBaseProcessor__sv_instance := v; RETURN v END ModifierBaseProcessor__sset_instance;
PROCEDURE ModifierBaseProcessor__clinit*();
BEGIN
    IF ModifierBaseProcessor__sinit THEN RETURN END;
    ModifierBaseProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ModifierBaseProcessor__sv_instance := ModifierBaseProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ModifierBaseProcessor__clinit;
PROCEDURE ModifierBaseProcessor__initFields*(this: ModifierBaseProcessor);
BEGIN
END ModifierBaseProcessor__initFields;
PROCEDURE ModifierBaseProcessor__init_0__p*(this: ModifierBaseProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ModifierBaseProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ModifierBaseProcessor__init_0__p;
PROCEDURE ModifierBaseProcessor__new_0__p*(): Object;
  VAR this: ModifierBaseProcessor;
BEGIN
    ModifierBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModifierBaseProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModifierBaseProcessor__new_0__p;
PROCEDURE ModifierBaseProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ModifierBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModifierBaseProcessor__sget_instance();
    RETURN NIL;
END ModifierBaseProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: ModifierBaseProcessorDesc) m_updateColor_5__pOOOIO_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_index: INTEGER; l_basicColor: Object), EXTENSIBLE;
BEGIN
END m_updateColor_5__pOOOIO_rV;
PROCEDURE (VAR this: ModifierBaseProcessorDesc) m_updateAlpha_5__pOOOII_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_index: INTEGER; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
END m_updateAlpha_5__pOOOII_rV;

