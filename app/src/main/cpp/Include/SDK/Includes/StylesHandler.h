#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StylesHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StylesHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRPassthroughLayer/NoneStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _noneHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_noneHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/NoneStyleHandler */
		void set__noneHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_noneHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/ColorLutHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _lutHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lutHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/ColorLutHandler */
		void set__lutHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lutHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/InterpolatedColorLutHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _interpolatedLutHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interpolatedLutHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/InterpolatedColorLutHandler */
		void set__interpolatedLutHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interpolatedLutHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/MonoToRgbaStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _monoToRgbaHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_monoToRgbaHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/MonoToRgbaStyleHandler */
		void set__monoToRgbaHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_monoToRgbaHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/MonoToMonoStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _monoToMonoHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_monoToMonoHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/MonoToMonoStyleHandler */
		void set__monoToMonoHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_monoToMonoHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/BCSStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _bcsHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bcsHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/BCSStyleHandler */
		void set__bcsHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bcsHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _colorMapDataHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorMapDataHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set__colorMapDataHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_colorMapDataHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _colorMapData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorMapData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__colorMapData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_colorMapData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/IStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CurrentStyleHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CurrentStyleHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/IStyleHandler */
		void set_CurrentStyleHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CurrentStyleHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStyleHandler(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: OVRPassthroughLayer/IStyleHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyleHandler(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorLutHandler(BNM::IL2CPP::Il2CppObject* lut, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorLutHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lut, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetInterpolatedColorLutHandler(BNM::IL2CPP::Il2CppObject* lutSource, BNM::IL2CPP::Il2CppObject* lutTarget, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInterpolatedColorLutHandler", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutSource, lutTarget, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMonoToRgbaHandler(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMonoToRgbaHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMonoToMonoHandler(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMonoToMonoHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
		}
		
	};
}
