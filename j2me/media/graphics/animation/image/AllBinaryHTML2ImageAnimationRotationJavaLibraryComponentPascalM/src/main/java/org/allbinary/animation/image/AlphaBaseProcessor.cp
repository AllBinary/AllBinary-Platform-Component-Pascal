(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass AlphaBaseProcessor extends Object*)
TYPE
  AlphaBaseProcessor* = POINTER TO AlphaBaseProcessorDesc;
  AlphaBaseProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AlphaBaseProcessor__sinit: BOOLEAN;
  AlphaBaseProcessor__sv_instance*: Object;
PROCEDURE AlphaBaseProcessor__sget_instance*(): Object; BEGIN AlphaBaseProcessor__clinit(); RETURN AlphaBaseProcessor__sv_instance END AlphaBaseProcessor__sget_instance;
PROCEDURE AlphaBaseProcessor__sset_instance*(v: Object): Object; BEGIN AlphaBaseProcessor__clinit(); AlphaBaseProcessor__sv_instance := v; RETURN v END AlphaBaseProcessor__sset_instance;
PROCEDURE AlphaBaseProcessor__clinit*();
BEGIN
    IF AlphaBaseProcessor__sinit THEN RETURN END;
    AlphaBaseProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AlphaBaseProcessor__sv_instance := AlphaBaseProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AlphaBaseProcessor__clinit;
PROCEDURE AlphaBaseProcessor__initFields*(this: AlphaBaseProcessor);
BEGIN
END AlphaBaseProcessor__initFields;
PROCEDURE AlphaBaseProcessor__init_0__p*(this: AlphaBaseProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AlphaBaseProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AlphaBaseProcessor__init_0__p;
PROCEDURE AlphaBaseProcessor__new_0__p*(): Object;
  VAR this: AlphaBaseProcessor;
BEGIN
    AlphaBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AlphaBaseProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AlphaBaseProcessor__new_0__p;
PROCEDURE AlphaBaseProcessor__s_getInstance_0__p*(): Object;
BEGIN
    AlphaBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AlphaBaseProcessor__sget_instance();
    RETURN NIL;
END AlphaBaseProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: AlphaBaseProcessorDesc) m_setAlpha_4__pOOOI_rV*(l_imageModifierUtil: Object; l_originalImage: Object; l_imageToShow: Object; l_alpha: INTEGER), EXTENSIBLE;
BEGIN
END m_setAlpha_4__pOOOI_rV;

