(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic.configuration.profile*)

(*jclass SavedCaptureGenericProfileDataWorkerType extends GenericProfileDataWorkerType*)
TYPE
  SavedCaptureGenericProfileDataWorkerType* = POINTER TO SavedCaptureGenericProfileDataWorkerTypeDesc;
  SavedCaptureGenericProfileDataWorkerTypeDesc* = EXTENSIBLE RECORD (GenericProfileDataWorkerTypeDesc)
    f_path*: Object;
    f_lastFrame*: INTEGER;
  END;
VAR
  SavedCaptureGenericProfileDataWorkerType__sinit: BOOLEAN;
  SavedCaptureGenericProfileDataWorkerType__sv_SAVED_CAPTURE*: Object;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__sget_SAVED_CAPTURE*(): Object; BEGIN SavedCaptureGenericProfileDataWorkerType__clinit(); RETURN SavedCaptureGenericProfileDataWorkerType__sv_SAVED_CAPTURE END SavedCaptureGenericProfileDataWorkerType__sget_SAVED_CAPTURE;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__sset_SAVED_CAPTURE*(v: Object): Object; BEGIN SavedCaptureGenericProfileDataWorkerType__clinit(); SavedCaptureGenericProfileDataWorkerType__sv_SAVED_CAPTURE := v; RETURN v END SavedCaptureGenericProfileDataWorkerType__sset_SAVED_CAPTURE;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__clinit*();
BEGIN
    IF SavedCaptureGenericProfileDataWorkerType__sinit THEN RETURN END;
    SavedCaptureGenericProfileDataWorkerType__sinit := TRUE;
    GenericProfileDataWorkerType__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SavedCaptureGenericProfileDataWorkerType__sv_SAVED_CAPTURE := SavedCaptureGenericProfileDataWorkerType__new_3__hTTI(jr_concat(jr_str("Saved "), jm_getName_0__h__cInputImageType(InputImageType__sget_CAPTURE())), jr_strx("c:\\share\\captures\\2\\"), 100);
    IF jr_exc # NIL THEN RETURN END;
END SavedCaptureGenericProfileDataWorkerType__clinit;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__initFields*(this: SavedCaptureGenericProfileDataWorkerType);
BEGIN
END SavedCaptureGenericProfileDataWorkerType__initFields;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__init_3__pTTI*(this: SavedCaptureGenericProfileDataWorkerType; l_name: Object; l_path: Object; l_lastFrame: INTEGER);
BEGIN
        GenericProfileDataWorkerType__init_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        SavedCaptureGenericProfileDataWorkerType__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        SavedCaptureGenericProfileDataWorkerType__u_setPath_1__hT(this, l_path);
        IF jr_exc # NIL THEN RETURN END;
        SavedCaptureGenericProfileDataWorkerType__u_setLastFrame_1__hI(this, l_lastFrame);
        IF jr_exc # NIL THEN RETURN END;
END SavedCaptureGenericProfileDataWorkerType__init_3__pTTI;
PROCEDURE SavedCaptureGenericProfileDataWorkerType__new_3__pTTI*(l_name: Object; l_path: Object; l_lastFrame: INTEGER): Object;
  VAR this: SavedCaptureGenericProfileDataWorkerType;
BEGIN
    SavedCaptureGenericProfileDataWorkerType__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SavedCaptureGenericProfileDataWorkerType__init_3__pTTI(this, l_name, l_path, l_lastFrame);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SavedCaptureGenericProfileDataWorkerType__new_3__pTTI;
PROCEDURE (VAR this: SavedCaptureGenericProfileDataWorkerTypeDesc) m_getPath_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_path;
    RETURN NIL;
END m_getPath_0__p_rT;
PROCEDURE (VAR this: SavedCaptureGenericProfileDataWorkerTypeDesc) m_setPath_1__pT_rV*(l_path: Object), EXTENSIBLE;
BEGIN
        this.f_path := l_path;
END m_setPath_1__pT_rV;
PROCEDURE (VAR this: SavedCaptureGenericProfileDataWorkerTypeDesc) m_getLastFrame_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_lastFrame;
    RETURN 0;
END m_getLastFrame_0__p_rI;
PROCEDURE (VAR this: SavedCaptureGenericProfileDataWorkerTypeDesc) m_setLastFrame_1__pI_rV*(l_lastFrame: INTEGER), EXTENSIBLE;
BEGIN
        this.f_lastFrame := l_lastFrame;
END m_setLastFrame_1__pI_rV;

