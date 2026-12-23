(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass BaseRenderQualitySource extends Object implements RenderQualitySource*)
TYPE
  BaseRenderQualitySource* = POINTER TO BaseRenderQualitySourceDesc;
  BaseRenderQualitySourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseRenderQualitySource__sinit: BOOLEAN;
PROCEDURE BaseRenderQualitySource__clinit*();
BEGIN
    IF BaseRenderQualitySource__sinit THEN RETURN END;
    BaseRenderQualitySource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BaseRenderQualitySource__clinit;
PROCEDURE BaseRenderQualitySource__initFields*(this: BaseRenderQualitySource);
BEGIN
END BaseRenderQualitySource__initFields;
PROCEDURE BaseRenderQualitySource__init_0__p*(this: BaseRenderQualitySource);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseRenderQualitySource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseRenderQualitySource__init_0__p;
PROCEDURE BaseRenderQualitySource__new_0__p*(): Object;
  VAR this: BaseRenderQualitySource;
BEGIN
    BaseRenderQualitySource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseRenderQualitySource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseRenderQualitySource__new_0__p;
PROCEDURE (VAR this: BaseRenderQualitySourceDesc) m_scene_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN FrameQuality__sget_NONE();
    RETURN 0;
END m_scene_0__p_rI;
PROCEDURE (VAR this: BaseRenderQualitySourceDesc) m_targetMs_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 33;
    RETURN 0;
END m_targetMs_0__p_rI;

