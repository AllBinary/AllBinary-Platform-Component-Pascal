(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.image*)

(*jclass ScaleBaseProcessor extends Object*)
TYPE
  ScaleBaseProcessor* = POINTER TO ScaleBaseProcessorDesc;
  ScaleBaseProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ScaleBaseProcessor__sinit: BOOLEAN;
  ScaleBaseProcessor__sv_instance*: Object;
PROCEDURE ScaleBaseProcessor__sget_instance*(): Object; BEGIN ScaleBaseProcessor__clinit(); RETURN ScaleBaseProcessor__sv_instance END ScaleBaseProcessor__sget_instance;
PROCEDURE ScaleBaseProcessor__sset_instance*(v: Object): Object; BEGIN ScaleBaseProcessor__clinit(); ScaleBaseProcessor__sv_instance := v; RETURN v END ScaleBaseProcessor__sset_instance;
PROCEDURE ScaleBaseProcessor__clinit*();
BEGIN
    IF ScaleBaseProcessor__sinit THEN RETURN END;
    ScaleBaseProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScaleBaseProcessor__sv_instance := ScaleBaseProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScaleBaseProcessor__clinit;
PROCEDURE ScaleBaseProcessor__initFields*(this: ScaleBaseProcessor);
BEGIN
END ScaleBaseProcessor__initFields;
PROCEDURE ScaleBaseProcessor__init_0__p*(this: ScaleBaseProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScaleBaseProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScaleBaseProcessor__init_0__p;
PROCEDURE ScaleBaseProcessor__new_0__p*(): Object;
  VAR this: ScaleBaseProcessor;
BEGIN
    ScaleBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScaleBaseProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScaleBaseProcessor__new_0__p;
PROCEDURE ScaleBaseProcessor__s_getInstance_0__p*(): Object;
BEGIN
    ScaleBaseProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScaleBaseProcessor__sget_instance();
    RETURN NIL;
END ScaleBaseProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: ScaleBaseProcessorDesc) m_update_8__pOAOAOIFFFF_rV*(l_originalImage: Object; l_originalImageArray: JObjArray; l_imageToShowArray: JObjArray; l_index: INTEGER; l_scaleX: SHORTREAL; l_scaleY: SHORTREAL; l_maxScaleX: SHORTREAL; l_maxScaleY: SHORTREAL), EXTENSIBLE;
BEGIN
END m_update_8__pOAOAOIFFFF_rV;

