#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class SpacingProfile : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "SpacingProfile", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int16[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int16[] */
			void set_buf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean[] */
			void set_info(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T capacity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_capacity(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("capacity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ptr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ptr(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ptr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.Stopwatch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T watch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.Stopwatch */
			void set_watch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("watch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T watchLast() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watchLast");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_watchLast(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("watchLast");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T flushed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flushed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_flushed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flushed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update(bool lost, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lost, flush);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Dump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Dump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Max() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Max", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Dumpb__11_0(short v, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<get_Dump>b__11_0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v, i);
			}
			
		};
	}
}
