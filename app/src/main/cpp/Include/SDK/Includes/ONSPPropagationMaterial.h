#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPPropagationMaterial : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPPropagationMaterial", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T materialHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_materialHandle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("materialHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPPropagationMaterial/Spectrum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T absorption() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("absorption");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPPropagationMaterial/Spectrum */
		void set_absorption(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("absorption");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPPropagationMaterial/Spectrum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T transmission() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transmission");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPPropagationMaterial/Spectrum */
		void set_transmission(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("transmission");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPPropagationMaterial/Spectrum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T scattering() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scattering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPPropagationMaterial/Spectrum */
		void set_scattering(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("scattering");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ONSPPropagationMaterial/Preset */
		template <typename T = int> T preset_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preset_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ONSPPropagationMaterial/Preset */
		void set_preset_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("preset_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: ONSPPropagationMaterial/Preset */
		template <typename T = int> T get_preset_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_preset_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_preset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartInternal_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyInternal_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UploadMaterial_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPreset_1(int preset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPreset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](preset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AcousticTile_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcousticTile", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Brick_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Brick", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BrickPainted_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BrickPainted", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Carpet_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Carpet", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CarpetHeavy_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CarpetHeavy", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CarpetHeavyPadded_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CarpetHeavyPadded", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CeramicTile_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CeramicTile", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Concrete_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Concrete", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConcreteRough_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConcreteRough", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConcreteBlock_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConcreteBlock", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ConcreteBlockPainted_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConcreteBlockPainted", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Curtain_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Curtain", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Foliage_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Foliage", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Glass_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Glass", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GlassHeavy_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GlassHeavy", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Grass_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Grass", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Gravel_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Gravel", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GypsumBoard_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GypsumBoard", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlasterOnBrick_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlasterOnBrick", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlasterOnConcreteBlock_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlasterOnConcreteBlock", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Soil_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Soil", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SoundProof_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SoundProof", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Snow_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Snow", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Steel_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Steel", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Water_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Water", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WoodThin_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WoodThin", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WoodThick_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WoodThick", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WoodFloor_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WoodFloor", 1);
			return __bnm__method__(material);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WoodOnConcrete_1(BNM::IL2CPP::Il2CppObject* material) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WoodOnConcrete", 1);
			return __bnm__method__(material);
		}
		
	};
}
