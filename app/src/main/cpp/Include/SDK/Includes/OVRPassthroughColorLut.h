#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRPassthroughColorLut : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPassthroughColorLut", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RecomendedBatchSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RecomendedBatchSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_RecomendedBatchSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RecomendedBatchSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T $Resolution$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Resolution$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_$Resolution$(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("$Resolution$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughColorLut/ColorChannels */
		template <typename T = int> T $Channels$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Channels$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughColorLut/ColorChannels */
		void set_$Channels$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Channels$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T _colorLutHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorLutHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set__colorLutHandle(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("_colorLutHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.InteropServices.GCHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _allocHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allocHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.InteropServices.GCHandle */
		void set__allocHandle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_allocHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _lutData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lutData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/PassthroughColorLutData */
		void set__lutData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lutData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _channelCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channelCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__channelCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_channelCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _colorBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__colorBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_colorBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _locker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__locker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_locker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughColorLut/CreateState */
		template <typename T = int> T _createState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_createState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughColorLut/CreateState */
		void set__createState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_createState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T get_Resolution() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Resolution", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Resolution(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Resolution", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRPassthroughColorLut/ColorChannels */
		template <typename T = int> T get_Channels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Channels(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Channels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFrom(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFrom_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFrom_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFrom_3(BNM::IL2CPP::Il2CppObject* lutTexture, bool flipY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFrom", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutTexture, flipY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FreeAllocHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeAllocHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsTextureSupported(BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject** errorMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextureSupported", 2);
			return __bnm__method__(texture, errorMessage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidUpdateResolution(int lutSize, int elementByteSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidUpdateResolution", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutSize, elementByteSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValidLutUpdate(void* colorArray, int elementByteSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidLutUpdate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorArray, elementByteSize);
		}
		/* @brief Orig Type: OVRPassthroughColorLut/ColorChannels */
		template <typename T = int> static T GetChannelsForTextureFormat(int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChannelsForTextureFormat", 1);
			return __bnm__method__(format);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetTextureSizeFromByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* initialColorLut, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureSizeFromByteArray", 2);
			return __bnm__method__(initialColorLut, channels);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetTextureSize(BNM::IL2CPP::Il2CppObject* texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureSize", 1);
			return __bnm__method__(texture);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetArraySize(void* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArraySize", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ChannelsToCount(int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChannelsToCount", 1);
			return __bnm__method__(channels);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsResolutionAccepted(BNM::Types::uint resolution, int size, BNM::IL2CPP::Il2CppObject** errorMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsResolutionAccepted", 3);
			return __bnm__method__(resolution, size, errorMessage);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPowerOfTwo(BNM::Types::uint x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPowerOfTwo", 1);
			return __bnm__method__(x);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Create(BNM::IL2CPP::Il2CppObject* lutData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshIfInitialized(bool isInitialized) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshIfInitialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isInitialized);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Recreate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recreate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalCreate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetResolutionFromSize(int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolutionFromSize", 1);
			return __bnm__method__(size);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLutData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** colorBytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLutData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colorBytes);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLutDataFromTexture(BNM::IL2CPP::Il2CppObject* lut, bool flipY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLutDataFromTexture", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lut, flipY);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLutDataFromArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLutDataFromArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLutDataFromArray_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLutDataFromArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughColorLutData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLutDataFromArray_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLutDataFromArray", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteColorsAsBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteColorsAsBytes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors, target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteColorsAsBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteColorsAsBytes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors, target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Destroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
