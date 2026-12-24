#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			namespace UtilityScripts {
				class ToneAudioReader : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Photon.Voice.Unity.UtilityScripts", "ToneAudioReader", BNM::Image("PhotonVoice.dll"));
					}
					
					/* @brief Orig Type: System.Double */
					template <typename T = double> T k() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Double */
					void set_k(double value) {
						static BNM::Field<double> __bnm__field__ = StaticClass().GetField("k");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int64 */
					template <typename T = int64_t> T timeSamples() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeSamples");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int64 */
					void set_timeSamples(int64_t value) {
						static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("timeSamples");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Channels() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_SamplingRate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Error() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Dispose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
					}
					
				};
			}
		}
	}
}
