#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class Framer$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "Framer`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T frame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: T[] */
			void set_frame(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("frame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T sizeofT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizeofT");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_sizeofT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sizeofT");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T framePos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_framePos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("framePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Count(int bufLen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Count", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bufLen);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T[]> */
			template <typename T = void* /*GENERICTYPE*/> T Frame(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Frame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			
		};
	}
}
