(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass ImageActionScriptOutputProcessor extends Object*)
TYPE
  ImageActionScriptOutputProcessor* = POINTER TO ImageActionScriptOutputProcessorDesc;
  ImageActionScriptOutputProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  ImageActionScriptOutputProcessor__sinit: BOOLEAN;
PROCEDURE ImageActionScriptOutputProcessor__clinit*();
BEGIN
    IF ImageActionScriptOutputProcessor__sinit THEN RETURN END;
    ImageActionScriptOutputProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputProcessor__clinit;
PROCEDURE ImageActionScriptOutputProcessor__initFields*(this: ImageActionScriptOutputProcessor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputProcessor__initFields;
PROCEDURE ImageActionScriptOutputProcessor__init_0__p*(this: ImageActionScriptOutputProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageActionScriptOutputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputProcessor__init_0__p;
PROCEDURE ImageActionScriptOutputProcessor__new_0__p*(): Object;
  VAR this: ImageActionScriptOutputProcessor;
BEGIN
    ImageActionScriptOutputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageActionScriptOutputProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageActionScriptOutputProcessor__new_0__p;
PROCEDURE ImageActionScriptOutputProcessor__s_process_2__pOO*(l_imageActionScriptOutputInterface: Object; l_frame: Object);
  VAR
    l_logUtil: Object;
    l_commonStrings: Object;
    l_imageTypes: Object;
    l_vector: Object;
    l_size: INTEGER;
    l_imageType: Object;
    l_imageIOInterface: Object;
    l_index: INTEGER;
BEGIN
    ImageActionScriptOutputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_concat(jr_str("Start - Processing at: "), jm_toString_0__h__cImageActionScriptOutputInterface(l_imageActionScriptOutputInterface)), jr_str("ImageActionScriptOutputProcessor"), jgetf_PROCESS__cCommonStrings(l_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        l_imageTypes := jm_getImageTypes_0__h__cImageActionScriptOutputInterface(l_imageActionScriptOutputInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_vector := jm_getVector_0__h__cImageTypes(l_imageTypes);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_vector);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_imageType := jcast_InputImageType(jm_get_1__hI__cBasicArrayList(l_vector, l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_imageIOInterface := InputImageIOInterfaceFactory__s_getInstance_1__hO(l_imageType);
            IF jr_exc # NIL THEN RETURN END;
            jm_save_1__hO__cImageIOInterface(l_imageIOInterface, l_frame);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END ImageActionScriptOutputProcessor__s_process_2__pOO;

