#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SplitWritesState : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SplitWritesState", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T c_SplitEncryptedBuffersSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c_SplitEncryptedBuffersSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_c_SplitEncryptedBuffersSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("c_SplitEncryptedBuffersSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _UserBuffers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UserBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BufferOffsetSize[] */
			void set__UserBuffers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_UserBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _Index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__Index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _LastBufferConsumed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastBufferConsumed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__LastBufferConsumed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_LastBufferConsumed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _RealBuffers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_RealBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.BufferOffsetSize[] */
			void set__RealBuffers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_RealBuffers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetNextBuffers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextBuffers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
