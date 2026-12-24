#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHapticsClip : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHapticsClip", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Count$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Count$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Count$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Count$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $Capacity$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Capacity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$Capacity$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Capacity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $Samples$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Samples$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_$Samples$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$Samples$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Count(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Count", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Capacity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capacity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Capacity(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Samples() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Samples", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Samples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Samples", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteSample(BNM::Types::byte sample) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSample", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sample);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeFromAudioFloatTrack(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sourceData, double sourceFrequency, int sourceChannelCount, int sourceChannel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFromAudioFloatTrack", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceData, sourceFrequency, sourceChannelCount, sourceChannel);
		}
		
	};
}
