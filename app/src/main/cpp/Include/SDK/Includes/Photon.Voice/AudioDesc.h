#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class AudioDesc : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "AudioDesc", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $SamplingRate$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SamplingRate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$SamplingRate$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SamplingRate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $Channels$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Channels$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$Channels$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Channels$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Error$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Error$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Error$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Error$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_SamplingRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SamplingRate(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SamplingRate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Channels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Channels(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Channels", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Error(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Error", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
