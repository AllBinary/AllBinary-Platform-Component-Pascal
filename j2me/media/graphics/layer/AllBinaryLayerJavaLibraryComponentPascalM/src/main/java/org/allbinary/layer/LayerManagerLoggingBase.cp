(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.layer*)

(*jclass LayerManagerLoggingBase extends Object*)
TYPE
  LayerManagerLoggingBase* = POINTER TO LayerManagerLoggingBaseDesc;
  LayerManagerLoggingBaseDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LayerManagerLoggingBase__sinit: BOOLEAN;
PROCEDURE LayerManagerLoggingBase__clinit*();
BEGIN
    IF LayerManagerLoggingBase__sinit THEN RETURN END;
    LayerManagerLoggingBase__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerLoggingBase__clinit;
PROCEDURE LayerManagerLoggingBase__initFields*(this: LayerManagerLoggingBase);
BEGIN
END LayerManagerLoggingBase__initFields;
PROCEDURE LayerManagerLoggingBase__init_0__p*(this: LayerManagerLoggingBase);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerManagerLoggingBase__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerManagerLoggingBase__init_0__p;
PROCEDURE LayerManagerLoggingBase__new_0__p*(): Object;
  VAR this: LayerManagerLoggingBase;
BEGIN
    LayerManagerLoggingBase__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerManagerLoggingBase__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerManagerLoggingBase__new_0__p;
PROCEDURE (VAR this: LayerManagerLoggingBaseDesc) m_append_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
END m_append_1__pO_rV;
PROCEDURE (VAR this: LayerManagerLoggingBaseDesc) m_appendAt_2__pOI_rV*(l_layerInterface: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_appendAt_2__pOI_rV;
PROCEDURE (VAR this: LayerManagerLoggingBaseDesc) m_remove_1__pO_rV*(l_layerInterface: Object), EXTENSIBLE;
BEGIN
END m_remove_1__pO_rV;
PROCEDURE (VAR this: LayerManagerLoggingBaseDesc) m_removeResult_3__pOOZ_rV*(l_layerManager: Object; l_layerInterface: Object; l_result: BOOLEAN), EXTENSIBLE;
BEGIN
END m_removeResult_3__pOOZ_rV;
PROCEDURE (VAR this: LayerManagerLoggingBaseDesc) m_clear_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clear_0__p_rV;

